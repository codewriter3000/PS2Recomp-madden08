#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_0061aac0
// Address: 0x61aac0 - 0x61ab18
void FUN_0061aac0_0x61aac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061aac0_0x61aac0");
#endif

    switch (ctx->pc) {
        case 0x61aad4u: goto label_61aad4;
        default: break;
    }

    ctx->pc = 0x61aac0u;

    // 0x61aac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61aac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61aac4: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x61aac4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x61aac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61aac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61aacc: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61AACCu;
    SET_GPR_U32(ctx, 31, 0x61AAD4u);
    ctx->pc = 0x61AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AACCu;
    // 0x61aad0: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61AACCu, 0x61AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AAD4u;
label_61aad4:
    // 0x61aad4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61aad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61aad8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61aad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61aadc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61aadcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61aae0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x61aae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x61aae4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61AAE4u;
    {
        const bool branch_taken_0x61aae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AAE4u;
        // 0x61aae8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aae4) {
            ctx->pc = 0x61AB08u;
            goto label_61ab08;
        }
    }
    ctx->pc = 0x61AAECu;
    // 0x61aaec: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x61aaecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x61aaf0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61AAF0u;
    {
        const bool branch_taken_0x61aaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AAF0u;
        // 0x61aaf4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aaf0) {
            ctx->pc = 0x61AB0Cu;
            goto label_61ab0c;
        }
    }
    ctx->pc = 0x61AAF8u;
    // 0x61aaf8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61aaf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61aafc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61aafcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61ab00: 0x0  nop
    ctx->pc = 0x61ab00u;
    // NOP
    // 0x61ab04: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61ab04u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_61ab08:
    // 0x61ab08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61ab08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61ab0c:
    // 0x61ab0c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x61ab0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61ab10: 0x3e00008  jr          $ra
    ctx->pc = 0x61AB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AB10u;
        // 0x61ab14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AB10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AB18u;
}

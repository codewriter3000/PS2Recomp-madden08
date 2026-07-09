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

// Function: FUN_0064dab0
// Address: 0x64dab0 - 0x64db28
void FUN_0064dab0_0x64dab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064dab0_0x64dab0");
#endif

    switch (ctx->pc) {
        case 0x64db1cu: goto label_64db1c;
        default: break;
    }

    ctx->pc = 0x64dab0u;

    // 0x64dab0: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x64dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x64dab4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x64dab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x64dab8: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x64dab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x64dabc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64dac0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64dac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64dac4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64dac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64dac8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x64dac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64dacc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x64daccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x64dad0: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x64dad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x64dad4: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x64dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64dad8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x64dad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x64dadc: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x64dadcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64dae0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64dae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64dae4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64dae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dae8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x64dae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x64daec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64daecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64daf0: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x64daf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x64daf4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64daf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64daf8: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x64daf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x64dafc: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x64dafcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64db00: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x64db00u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x64db04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64db04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db08: 0xad430004  sw          $v1, 0x4($t2)
    ctx->pc = 0x64db08u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 3));
    // 0x64db0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64db0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64db10: 0xad430008  sw          $v1, 0x8($t2)
    ctx->pc = 0x64db10u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 3));
    // 0x64db14: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64DB14u;
    SET_GPR_U32(ctx, 31, 0x64DB1Cu);
    ctx->pc = 0x64DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DB14u;
    // 0x64db18: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64DB14u, 0x64DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DB1Cu;
label_64db1c:
    // 0x64db1c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x64db1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64db20: 0x3e00008  jr          $ra
    ctx->pc = 0x64DB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DB20u;
        // 0x64db24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64DB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64DB28u;
}

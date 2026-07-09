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

// Function: FUN_004b7bd8
// Address: 0x4b7bd8 - 0x4b7c40
void FUN_004b7bd8_0x4b7bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b7bd8_0x4b7bd8");
#endif

    switch (ctx->pc) {
        case 0x4b7bfcu: goto label_4b7bfc;
        default: break;
    }

    ctx->pc = 0x4b7bd8u;

    // 0x4b7bd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b7bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b7bdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b7bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b7be0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b7be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b7be4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b7be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7be8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b7be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b7bec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b7becu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7bf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b7bf4: 0xc12ab72  jal         func_4AADC8
    ctx->pc = 0x4B7BF4u;
    SET_GPR_U32(ctx, 31, 0x4B7BFCu);
    ctx->pc = 0x4B7BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7BF4u;
    // 0x4b7bf8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AADC8u, 0x4B7BF4u, 0x4B7BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7BFCu;
label_4b7bfc:
    // 0x4b7bfc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4B7BFCu;
    {
        const bool branch_taken_0x4b7bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7BFCu;
        // 0x4b7c00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7bfc) {
            ctx->pc = 0x4B7C28u;
            goto label_4b7c28;
        }
    }
    ctx->pc = 0x4B7C04u;
    // 0x4b7c04: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B7C04u;
    {
        const bool branch_taken_0x4b7c04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7C04u;
        // 0x4b7c08: 0x26020150  addiu       $v0, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7c04) {
            ctx->pc = 0x4B7C14u;
            goto label_4b7c14;
        }
    }
    ctx->pc = 0x4B7C0Cu;
    // 0x4b7c0c: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x4b7c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b7c10: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4b7c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_4b7c14:
    // 0x4b7c14: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B7C14u;
    {
        const bool branch_taken_0x4b7c14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b7c14) {
            ctx->pc = 0x4B7C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B7C14u;
            // 0x4b7c18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B7C28u;
            goto label_4b7c28;
        }
    }
    ctx->pc = 0x4B7C1Cu;
    // 0x4b7c1c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4b7c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b7c20: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4b7c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4b7c24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b7c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b7c28:
    // 0x4b7c28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b7c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b7c2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b7c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b7c30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b7c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b7c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b7c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b7c38: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B7C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7C38u;
        // 0x4b7c3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7C40u;
}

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

// Function: sub_005C3E80
// Address: 0x5c3e80 - 0x5c3f28
void sub_005C3E80_0x5c3e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3E80_0x5c3e80");
#endif

    switch (ctx->pc) {
        case 0x5c3e90u: goto label_5c3e90;
        default: break;
    }

    ctx->pc = 0x5c3e80u;

    // 0x5c3e80: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x5c3e80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3e84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5c3e84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3e88: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x5c3e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x5c3e8c: 0x0  nop
    ctx->pc = 0x5c3e8cu;
    // NOP
label_5c3e90:
    // 0x5c3e90: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x5c3e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5c3e94: 0x453821  addu        $a3, $v0, $a1
    ctx->pc = 0x5c3e94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5c3e98: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x5c3e98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5c3e9c: 0x1464001a  bne         $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5C3E9Cu;
    {
        const bool branch_taken_0x5c3e9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5C3EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3E9Cu;
        // 0x5c3ea0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3e9c) {
            ctx->pc = 0x5C3F08u;
            goto label_5c3f08;
        }
    }
    ctx->pc = 0x5C3EA4u;
    // 0x5c3ea4: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x5c3ea4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x5c3ea8: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x5c3ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5c3eac: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5C3EACu;
    {
        const bool branch_taken_0x5c3eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3EACu;
        // 0x5c3eb0: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3eac) {
            ctx->pc = 0x5C3F0Cu;
            goto label_5c3f0c;
        }
    }
    ctx->pc = 0x5C3EB4u;
    // 0x5c3eb4: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x5c3eb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x5c3eb8: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x5c3eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x5c3ebc: 0x2c83000e  sltiu       $v1, $a0, 0xE
    ctx->pc = 0x5c3ebcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5c3ec0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C3EC0u;
    {
        const bool branch_taken_0x5c3ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3EC0u;
        // 0x5c3ec4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3ec0) {
            ctx->pc = 0x5C3F08u;
            goto label_5c3f08;
        }
    }
    ctx->pc = 0x5C3EC8u;
    // 0x5c3ec8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5c3ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5c3ecc: 0x2442c340  addiu       $v0, $v0, -0x3CC0
    ctx->pc = 0x5c3eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951744));
    // 0x5c3ed0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c3ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c3ed4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c3ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c3ed8: 0x800008  jr          $a0
    ctx->pc = 0x5C3ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C3EE0u: goto label_5c3ee0;
            case 0x5C3F08u: goto label_5c3f08;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3ED8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C3EE0u;
label_5c3ee0:
    // 0x5c3ee0: 0xc54101b0  lwc1        $f1, 0x1B0($t2)
    ctx->pc = 0x5c3ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c3ee4: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x5c3ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c3ee8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5c3ee8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c3eec: 0x0  nop
    ctx->pc = 0x5c3eecu;
    // NOP
    // 0x5c3ef0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C3EF0u;
    {
        const bool branch_taken_0x5c3ef0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C3EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3EF0u;
        // 0x5c3ef4: 0x1051821  addu        $v1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3ef0) {
            ctx->pc = 0x5C3F00u;
            goto label_5c3f00;
        }
    }
    ctx->pc = 0x5C3EF8u;
    // 0x5c3ef8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C3EF8u;
    {
        const bool branch_taken_0x5c3ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3EF8u;
        // 0x5c3efc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3ef8) {
            ctx->pc = 0x5C3F04u;
            goto label_5c3f04;
        }
    }
    ctx->pc = 0x5C3F00u;
label_5c3f00:
    // 0x5c3f00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c3f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c3f04:
    // 0x5c3f04: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x5c3f04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_5c3f08:
    // 0x5c3f08: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x5c3f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_5c3f0c:
    // 0x5c3f0c: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x5c3f0cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c3f10: 0x2d230009  sltiu       $v1, $t1, 0x9
    ctx->pc = 0x5c3f10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5c3f14: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x5C3F14u;
    {
        const bool branch_taken_0x5c3f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3F14u;
        // 0x5c3f18: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3f14) {
            ctx->pc = 0x5C3E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3e90;
        }
    }
    ctx->pc = 0x5C3F1Cu;
    // 0x5c3f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3F24u;
    // 0x5c3f24: 0x0  nop
    ctx->pc = 0x5c3f24u;
    // NOP
}

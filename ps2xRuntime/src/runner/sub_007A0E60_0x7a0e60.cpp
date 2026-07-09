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

// Function: sub_007A0E60
// Address: 0x7a0e60 - 0x7a0f08
void sub_007A0E60_0x7a0e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0E60_0x7a0e60");
#endif

    switch (ctx->pc) {
        case 0x7a0e84u: goto label_7a0e84;
        case 0x7a0eb8u: goto label_7a0eb8;
        default: break;
    }

    ctx->pc = 0x7a0e60u;

    // 0x7a0e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a0e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a0e64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a0e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a0e68: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x7a0e68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x7a0e6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a0e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a0e70: 0x8e02c560  lw          $v0, -0x3AA0($s0)
    ctx->pc = 0x7a0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C560u));
    // 0x7a0e74: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x7A0E74u;
    {
        const bool branch_taken_0x7a0e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a0e74) {
            ctx->pc = 0x7A0E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0E74u;
            // 0x7a0e78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0EF8u;
            goto label_7a0ef8;
        }
    }
    ctx->pc = 0x7A0E7Cu;
    // 0x7a0e7c: 0xc1e8386  jal         func_7A0E18
    ctx->pc = 0x7A0E7Cu;
    SET_GPR_U32(ctx, 31, 0x7A0E84u);
    ctx->pc = 0x7A0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0E18u, 0x7A0E7Cu, 0x7A0E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A0E84u;
label_7a0e84:
    // 0x7a0e84: 0x440001b  bltz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7A0E84u;
    {
        const bool branch_taken_0x7a0e84 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7A0E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0E84u;
        // 0x7a0e88: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0e84) {
            ctx->pc = 0x7A0EF4u;
            goto label_7a0ef4;
        }
    }
    ctx->pc = 0x7A0E8Cu;
    // 0x7a0e8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a0e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0e90: 0x8c64c56c  lw          $a0, -0x3A94($v1)
    ctx->pc = 0x7a0e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952300)));
    // 0x7a0e94: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x7a0e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a0e98: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7A0E98u;
    {
        const bool branch_taken_0x7a0e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0E98u;
        // 0x7a0e9c: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0e98) {
            ctx->pc = 0x7A0EE8u;
            goto label_7a0ee8;
        }
    }
    ctx->pc = 0x7A0EA0u;
    // 0x7a0ea0: 0x8e03c560  lw          $v1, -0x3AA0($s0)
    ctx->pc = 0x7a0ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294952288)));
    // 0x7a0ea4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x7a0ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7a0ea8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7a0ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0eac: 0x2486ffff  addiu       $a2, $a0, -0x1
    ctx->pc = 0x7a0eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7a0eb0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x7a0eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a0eb4: 0x0  nop
    ctx->pc = 0x7a0eb4u;
    // NOP
label_7a0eb8:
    // 0x7a0eb8: 0x54a60004  bnel        $a1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A0EB8u;
    {
        const bool branch_taken_0x7a0eb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x7a0eb8) {
            ctx->pc = 0x7A0EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0EB8u;
            // 0x7a0ebc: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0ECCu;
            goto label_7a0ecc;
        }
    }
    ctx->pc = 0x7A0EC0u;
    // 0x7a0ec0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7a0ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7a0ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A0EC4u;
    {
        const bool branch_taken_0x7a0ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0EC4u;
        // 0x7a0ec8: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0ec4) {
            ctx->pc = 0x7A0ED0u;
            goto label_7a0ed0;
        }
    }
    ctx->pc = 0x7A0ECCu;
label_7a0ecc:
    // 0x7a0ecc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7a0eccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_7a0ed0:
    // 0x7a0ed0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7a0ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7a0ed4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7a0ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7a0ed8: 0xa7182a  slt         $v1, $a1, $a3
    ctx->pc = 0x7a0ed8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7a0edc: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7a0edcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x7a0ee0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7A0EE0u;
    {
        const bool branch_taken_0x7a0ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0EE0u;
        // 0x7a0ee4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0ee0) {
            ctx->pc = 0x7A0EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0eb8;
        }
    }
    ctx->pc = 0x7A0EE8u;
label_7a0ee8:
    // 0x7a0ee8: 0x8d02c56c  lw          $v0, -0x3A94($t0)
    ctx->pc = 0x7a0ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294952300)));
    // 0x7a0eec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7a0eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7a0ef0: 0xad02c56c  sw          $v0, -0x3A94($t0)
    ctx->pc = 0x7a0ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294952300), GPR_U32(ctx, 2));
label_7a0ef4:
    // 0x7a0ef4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a0ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a0ef8:
    // 0x7a0ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a0ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a0efc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0EFCu;
        // 0x7a0f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0F04u;
    // 0x7a0f04: 0x0  nop
    ctx->pc = 0x7a0f04u;
    // NOP
}

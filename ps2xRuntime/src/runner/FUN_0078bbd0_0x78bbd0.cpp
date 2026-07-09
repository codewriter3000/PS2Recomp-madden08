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

// Function: FUN_0078bbd0
// Address: 0x78bbd0 - 0x78bc90
void FUN_0078bbd0_0x78bbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078bbd0_0x78bbd0");
#endif

    switch (ctx->pc) {
        case 0x78bbf0u: goto label_78bbf0;
        case 0x78bc0cu: goto label_78bc0c;
        case 0x78bc68u: goto label_78bc68;
        default: break;
    }

    ctx->pc = 0x78bbd0u;

    // 0x78bbd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78bbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78bbd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78bbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78bbd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x78bbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x78bbdc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78bbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bbe0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x78bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x78bbe4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x78bbe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78bbe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78bbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78bbec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x78bbecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_78bbf0:
    // 0x78bbf0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x78bbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x78bbf4: 0x2a2200c9  slti        $v0, $s1, 0xC9
    ctx->pc = 0x78bbf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x78bbf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78BBF8u;
    {
        const bool branch_taken_0x78bbf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BBF8u;
        // 0x78bbfc: 0x8e440120  lw          $a0, 0x120($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bbf8) {
            ctx->pc = 0x78BC14u;
            goto label_78bc14;
        }
    }
    ctx->pc = 0x78BC00u;
    // 0x78bc00: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x78bc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78bc04: 0xc1e2ecc  jal         func_78BB30
    ctx->pc = 0x78BC04u;
    SET_GPR_U32(ctx, 31, 0x78BC0Cu);
    ctx->pc = 0x78BB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BB30u, 0x78BC04u, 0x78BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BC0Cu;
label_78bc0c:
    // 0x78bc0c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x78BC0Cu;
    {
        const bool branch_taken_0x78bc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC0Cu;
        // 0x78bc10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bc0c) {
            ctx->pc = 0x78BC7Cu;
            goto label_78bc7c;
        }
    }
    ctx->pc = 0x78BC14u;
label_78bc14:
    // 0x78bc14: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x78bc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x78bc18: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x78bc18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x78bc1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78BC1Cu;
    {
        const bool branch_taken_0x78bc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78bc1c) {
            ctx->pc = 0x78BC30u;
            goto label_78bc30;
        }
    }
    ctx->pc = 0x78BC24u;
    // 0x78bc24: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x78bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x78bc28: 0xa28023  subu        $s0, $a1, $v0
    ctx->pc = 0x78bc28u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78bc2c: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x78bc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_78bc30:
    // 0x78bc30: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x78bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x78bc34: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x78bc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x78bc38: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x78bc38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x78bc3c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x78bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x78bc40: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x78bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x78bc44: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x78bc44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x78bc48: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x78bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x78bc4c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x78bc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x78bc50: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x78bc50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x78bc54: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78BC54u;
    {
        const bool branch_taken_0x78bc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78bc54) {
            ctx->pc = 0x78BC68u;
            goto label_78bc68;
        }
    }
    ctx->pc = 0x78BC5Cu;
    // 0x78bc5c: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x78bc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78bc60: 0xc1e2ecc  jal         func_78BB30
    ctx->pc = 0x78BC60u;
    SET_GPR_U32(ctx, 31, 0x78BC68u);
    ctx->pc = 0x78BB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BB30u, 0x78BC60u, 0x78BC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78BC68u;
label_78bc68:
    // 0x78bc68: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x78BC68u;
    {
        const bool branch_taken_0x78bc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC68u;
        // 0x78bc6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bc68) {
            ctx->pc = 0x78BC78u;
            goto label_78bc78;
        }
    }
    ctx->pc = 0x78BC70u;
    // 0x78bc70: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x78BC70u;
    {
        const bool branch_taken_0x78bc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC70u;
        // 0x78bc74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78bc70) {
            ctx->pc = 0x78BBF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78bbf0;
        }
    }
    ctx->pc = 0x78BC78u;
label_78bc78:
    // 0x78bc78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78bc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78bc7c:
    // 0x78bc7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x78bc7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78bc80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x78bc80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78bc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78bc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x78BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78BC88u;
        // 0x78bc8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78BC90u;
}

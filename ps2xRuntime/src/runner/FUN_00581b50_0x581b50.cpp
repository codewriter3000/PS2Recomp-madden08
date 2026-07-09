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

// Function: FUN_00581b50
// Address: 0x581b50 - 0x581bd8
void FUN_00581b50_0x581b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581b50_0x581b50");
#endif

    switch (ctx->pc) {
        case 0x581b7cu: goto label_581b7c;
        case 0x581b84u: goto label_581b84;
        case 0x581b8cu: goto label_581b8c;
        case 0x581b9cu: goto label_581b9c;
        case 0x581ba4u: goto label_581ba4;
        case 0x581bb4u: goto label_581bb4;
        case 0x581bbcu: goto label_581bbc;
        default: break;
    }

    ctx->pc = 0x581b50u;

    // 0x581b50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x581b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x581b54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x581b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x581b58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x581b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x581b5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x581b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581b60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x581b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x581b64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x581b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581b68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x581b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x581b6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x581b6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x581b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x581b74: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x581B74u;
    SET_GPR_U32(ctx, 31, 0x581B7Cu);
    ctx->pc = 0x581B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B74u;
    // 0x581b78: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x581B74u, 0x581B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B7Cu;
label_581b7c:
    // 0x581b7c: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x581B7Cu;
    SET_GPR_U32(ctx, 31, 0x581B84u);
    ctx->pc = 0x581B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B7Cu;
    // 0x581b80: 0x26040170  addiu       $a0, $s0, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x581B7Cu, 0x581B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B84u;
label_581b84:
    // 0x581b84: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x581B84u;
    SET_GPR_U32(ctx, 31, 0x581B8Cu);
    ctx->pc = 0x581B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B84u;
    // 0x581b88: 0xc60c0018  lwc1        $f12, 0x18($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x581B84u, 0x581B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B8Cu;
label_581b8c:
    // 0x581b8c: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x581b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x581b90: 0x118980  sll         $s1, $s1, 6
    ctx->pc = 0x581b90u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x581b94: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x581B94u;
    SET_GPR_U32(ctx, 31, 0x581B9Cu);
    ctx->pc = 0x581B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B94u;
    // 0x581b98: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x581B94u, 0x581B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581B9Cu;
label_581b9c:
    // 0x581b9c: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x581B9Cu;
    SET_GPR_U32(ctx, 31, 0x581BA4u);
    ctx->pc = 0x581BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581B9Cu;
    // 0x581ba0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x581B9Cu, 0x581BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581BA4u;
label_581ba4:
    // 0x581ba4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x581BA4u;
    {
        const bool branch_taken_0x581ba4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x581BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581BA4u;
        // 0x581ba8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581ba4) {
            ctx->pc = 0x581BB4u;
            goto label_581bb4;
        }
    }
    ctx->pc = 0x581BACu;
    // 0x581bac: 0xc1f135a  jal         func_7C4D68
    ctx->pc = 0x581BACu;
    SET_GPR_U32(ctx, 31, 0x581BB4u);
    ctx->pc = 0x581BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581BACu;
    // 0x581bb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4D68u, 0x581BACu, 0x581BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581BB4u;
label_581bb4:
    // 0x581bb4: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x581BB4u;
    SET_GPR_U32(ctx, 31, 0x581BBCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x581BB4u, 0x581BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581BBCu;
label_581bbc:
    // 0x581bbc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x581bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x581bc0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x581bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x581bc4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x581bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x581bc8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x581bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x581bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x581BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581BD0u;
        // 0x581bd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581BD8u;
}

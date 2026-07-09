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

// Function: FUN_00675b48
// Address: 0x675b48 - 0x675bc8
void FUN_00675b48_0x675b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675b48_0x675b48");
#endif

    switch (ctx->pc) {
        case 0x675b60u: goto label_675b60;
        case 0x675b74u: goto label_675b74;
        case 0x675b94u: goto label_675b94;
        case 0x675bb4u: goto label_675bb4;
        default: break;
    }

    ctx->pc = 0x675b48u;

    // 0x675b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x675b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x675b4c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x675b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675b50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x675b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x675b54: 0x2484a988  addiu       $a0, $a0, -0x5678
    ctx->pc = 0x675b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945160));
    // 0x675b58: 0xc19b658  jal         func_66D960
    ctx->pc = 0x675B58u;
    SET_GPR_U32(ctx, 31, 0x675B60u);
    ctx->pc = 0x675B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675B58u;
    // 0x675b5c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x675B58u, 0x675B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B60u;
label_675b60:
    // 0x675b60: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675b68: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x675b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675b6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675B6Cu;
    SET_GPR_U32(ctx, 31, 0x675B74u);
    ctx->pc = 0x675B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675B6Cu;
    // 0x675b70: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675B6Cu, 0x675B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B74u;
label_675b74:
    // 0x675b74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x675b74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675b78: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x675B78u;
    {
        const bool branch_taken_0x675b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x675B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B78u;
        // 0x675b7c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675b78) {
            ctx->pc = 0x675B9Cu;
            goto label_675b9c;
        }
    }
    ctx->pc = 0x675B80u;
    // 0x675b80: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675b88: 0x24a56e50  addiu       $a1, $a1, 0x6E50
    ctx->pc = 0x675b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28240));
    // 0x675b8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675B8Cu;
    SET_GPR_U32(ctx, 31, 0x675B94u);
    ctx->pc = 0x675B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675B8Cu;
    // 0x675b90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675B8Cu, 0x675B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675B94u;
label_675b94:
    // 0x675b94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x675b94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675b98: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x675b98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_675b9c:
    // 0x675b9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x675B9Cu;
    {
        const bool branch_taken_0x675b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675B9Cu;
        // 0x675ba0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675b9c) {
            ctx->pc = 0x675BBCu;
            goto label_675bbc;
        }
    }
    ctx->pc = 0x675BA4u;
    // 0x675ba4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x675BA4u;
    {
        const bool branch_taken_0x675ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x675BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675BA4u;
        // 0x675ba8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ba4) {
            ctx->pc = 0x675BC0u;
            goto label_675bc0;
        }
    }
    ctx->pc = 0x675BACu;
    // 0x675bac: 0xc084e26  jal         func_213898
    ctx->pc = 0x675BACu;
    SET_GPR_U32(ctx, 31, 0x675BB4u);
    ctx->pc = 0x213898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213898u, 0x675BACu, 0x675BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675BB4u;
label_675bb4:
    // 0x675bb4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x675bb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675bb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x675bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_675bbc:
    // 0x675bbc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x675bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_675bc0:
    // 0x675bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x675BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675BC0u;
        // 0x675bc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675BC8u;
}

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

// Function: FUN_00767b38
// Address: 0x767b38 - 0x767c50
void FUN_00767b38_0x767b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00767b38_0x767b38");
#endif

    switch (ctx->pc) {
        case 0x767b74u: goto label_767b74;
        case 0x767b80u: goto label_767b80;
        case 0x767b88u: goto label_767b88;
        case 0x767ba8u: goto label_767ba8;
        case 0x767bb4u: goto label_767bb4;
        case 0x767bbcu: goto label_767bbc;
        case 0x767bc4u: goto label_767bc4;
        case 0x767bd0u: goto label_767bd0;
        default: break;
    }

    ctx->pc = 0x767b38u;

    // 0x767b38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x767b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x767b3c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x767b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x767b40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x767b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x767b44: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x767b44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x767b48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x767b48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767b4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x767b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x767b50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x767b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x767b54: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x767b54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x767b58: 0x2452e120  addiu       $s2, $v0, -0x1EE0
    ctx->pc = 0x767b58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959392));
    // 0x767b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767b60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x767b60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767b64: 0x24e7a978  addiu       $a3, $a3, -0x5688
    ctx->pc = 0x767b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945144));
    // 0x767b68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x767b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767b6c: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x767B6Cu;
    SET_GPR_U32(ctx, 31, 0x767B74u);
    ctx->pc = 0x767B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767B6Cu;
    // 0x767b70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x767B6Cu, 0x767B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767B74u;
label_767b74:
    // 0x767b74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x767b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767b78: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x767B78u;
    SET_GPR_U32(ctx, 31, 0x767B80u);
    ctx->pc = 0x767B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767B78u;
    // 0x767b7c: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x767B78u, 0x767B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767B80u;
label_767b80:
    // 0x767b80: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x767B80u;
    SET_GPR_U32(ctx, 31, 0x767B88u);
    ctx->pc = 0x767B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767B80u;
    // 0x767b84: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x767B80u, 0x767B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767B88u;
label_767b88:
    // 0x767b88: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x767b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x767b8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x767B8Cu;
    {
        const bool branch_taken_0x767b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x767B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767B8Cu;
        // 0x767b90: 0x3c070091  lui         $a3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x767b8c) {
            ctx->pc = 0x767BBCu;
            goto label_767bbc;
        }
    }
    ctx->pc = 0x767B94u;
    // 0x767b94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x767b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767b98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x767b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767b9c: 0x24e7a980  addiu       $a3, $a3, -0x5680
    ctx->pc = 0x767b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945152));
    // 0x767ba0: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x767BA0u;
    SET_GPR_U32(ctx, 31, 0x767BA8u);
    ctx->pc = 0x767BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767BA0u;
    // 0x767ba4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x767BA0u, 0x767BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767BA8u;
label_767ba8:
    // 0x767ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x767ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767bac: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x767BACu;
    SET_GPR_U32(ctx, 31, 0x767BB4u);
    ctx->pc = 0x767BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767BACu;
    // 0x767bb0: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x767BACu, 0x767BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767BB4u;
label_767bb4:
    // 0x767bb4: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x767BB4u;
    SET_GPR_U32(ctx, 31, 0x767BBCu);
    ctx->pc = 0x767BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767BB4u;
    // 0x767bb8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x767BB4u, 0x767BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767BBCu;
label_767bbc:
    // 0x767bbc: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x767BBCu;
    SET_GPR_U32(ctx, 31, 0x767BC4u);
    ctx->pc = 0x767BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767BBCu;
    // 0x767bc0: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x767BBCu, 0x767BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767BC4u;
label_767bc4:
    // 0x767bc4: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x767bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x767bc8: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x767BC8u;
    SET_GPR_U32(ctx, 31, 0x767BD0u);
    ctx->pc = 0x767BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767BC8u;
    // 0x767bcc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x767BC8u, 0x767BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767BD0u;
label_767bd0:
    // 0x767bd0: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x767bd0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x767bd4: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x767bd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x767bd8: 0x844f8  dsll        $t0, $t0, 19
    ctx->pc = 0x767bd8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 19);
    // 0x767bdc: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x767bdcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x767be0: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x767be0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x767be4: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x767be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x767be8: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x767be8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x767bec: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x767becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x767bf0: 0x92070007  lbu         $a3, 0x7($s0)
    ctx->pc = 0x767bf0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x767bf4: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x767bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x767bf8: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x767bf8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x767bfc: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x767bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x767c00: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x767c00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x767c04: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x767c04u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x767c08: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x767c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x767c0c: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x767c0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x767c10: 0x4217c  dsll32      $a0, $a0, 5
    ctx->pc = 0x767c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 5));
    // 0x767c14: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x767c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x767c18: 0x882025  or          $a0, $a0, $t0
    ctx->pc = 0x767c18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x767c1c: 0x52cfc  dsll32      $a1, $a1, 19
    ctx->pc = 0x767c1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 19));
    // 0x767c20: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x767c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x767c24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x767c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x767c28: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x767c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x767c2c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x767c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x767c30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x767c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x767c34: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x767c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x767c38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x767c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x767c3c: 0xfe230000  sd          $v1, 0x0($s1)
    ctx->pc = 0x767c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
    // 0x767c40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x767c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x767c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767c48: 0x3e00008  jr          $ra
    ctx->pc = 0x767C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767C48u;
        // 0x767c4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767C50u;
}

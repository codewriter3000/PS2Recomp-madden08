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

// Function: FUN_00504b58
// Address: 0x504b58 - 0x504bf0
void FUN_00504b58_0x504b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504b58_0x504b58");
#endif

    switch (ctx->pc) {
        case 0x504b78u: goto label_504b78;
        case 0x504b80u: goto label_504b80;
        case 0x504b88u: goto label_504b88;
        case 0x504ba4u: goto label_504ba4;
        default: break;
    }

    ctx->pc = 0x504b58u;

    // 0x504b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x504b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x504b5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x504b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x504b60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x504b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x504b64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504b68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x504b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x504b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504b70: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x504B70u;
    SET_GPR_U32(ctx, 31, 0x504B78u);
    ctx->pc = 0x504B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B70u;
    // 0x504b74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x504B70u, 0x504B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B78u;
label_504b78:
    // 0x504b78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x504B78u;
    SET_GPR_U32(ctx, 31, 0x504B80u);
    ctx->pc = 0x504B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B78u;
    // 0x504b7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x504B78u, 0x504B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B80u;
label_504b80:
    // 0x504b80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x504B80u;
    {
        const bool branch_taken_0x504b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B80u;
        // 0x504b84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b80) {
            ctx->pc = 0x504B8Cu;
            goto label_504b8c;
        }
    }
    ctx->pc = 0x504B88u;
label_504b88:
    // 0x504b88: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x504b88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_504b8c:
    // 0x504b8c: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x504b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x504b90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x504B90u;
    {
        const bool branch_taken_0x504b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B90u;
        // 0x504b94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b90) {
            ctx->pc = 0x504BB8u;
            goto label_504bb8;
        }
    }
    ctx->pc = 0x504B98u;
    // 0x504b98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x504b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504b9c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x504B9Cu;
    SET_GPR_U32(ctx, 31, 0x504BA4u);
    ctx->pc = 0x504BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B9Cu;
    // 0x504ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x504B9Cu, 0x504BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504BA4u;
label_504ba4:
    // 0x504ba4: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x504ba4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x504ba8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x504ba8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x504bac: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x504BACu;
    {
        const bool branch_taken_0x504bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x504BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504BACu;
        // 0x504bb0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504bac) {
            ctx->pc = 0x504B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_504b88;
        }
    }
    ctx->pc = 0x504BB4u;
    // 0x504bb4: 0xa2110001  sb          $s1, 0x1($s0)
    ctx->pc = 0x504bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 17));
label_504bb8:
    // 0x504bb8: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x504bb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x504bbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x504bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504bc0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x504BC0u;
    {
        const bool branch_taken_0x504bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x504bc0) {
            ctx->pc = 0x504BD0u;
            goto label_504bd0;
        }
    }
    ctx->pc = 0x504BC8u;
    // 0x504bc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x504BC8u;
    {
        const bool branch_taken_0x504bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504BC8u;
        // 0x504bcc: 0xa2000003  sb          $zero, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504bc8) {
            ctx->pc = 0x504BD8u;
            goto label_504bd8;
        }
    }
    ctx->pc = 0x504BD0u;
label_504bd0:
    // 0x504bd0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x504BD0u;
    {
        const bool branch_taken_0x504bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x504bd0) {
            ctx->pc = 0x504BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504BD0u;
            // 0x504bd4: 0xa2030003  sb          $v1, 0x3($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504BD8u;
            goto label_504bd8;
        }
    }
    ctx->pc = 0x504BD8u;
label_504bd8:
    // 0x504bd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x504bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x504bdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x504bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504be0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x504be0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x504be8: 0x3e00008  jr          $ra
    ctx->pc = 0x504BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504BE8u;
        // 0x504bec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504BF0u;
}

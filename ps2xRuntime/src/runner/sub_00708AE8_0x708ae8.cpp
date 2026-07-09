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

// Function: sub_00708AE8
// Address: 0x708ae8 - 0x708b98
void sub_00708AE8_0x708ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708AE8_0x708ae8");
#endif

    switch (ctx->pc) {
        case 0x708b48u: goto label_708b48;
        case 0x708b78u: goto label_708b78;
        default: break;
    }

    ctx->pc = 0x708ae8u;

    // 0x708ae8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x708ae8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708aec: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x708aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708af0: 0x1063018  mult        $a2, $t0, $a2
    ctx->pc = 0x708af0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x708af4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x708af4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x708af8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x708af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708afc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x708afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708b00: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x708b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708b04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x708b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x708b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x708b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708b0c: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x708b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x708b10: 0xe42018  mult        $a0, $a3, $a0
    ctx->pc = 0x708b10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708b14: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x708b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x708b18: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x708b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x708b1c: 0x9385ca74  lbu         $a1, -0x358C($gp)
    ctx->pc = 0x708b1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953588)));
    // 0x708b20: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x708B20u;
    {
        const bool branch_taken_0x708b20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x708B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708B20u;
        // 0x708b24: 0x648021  addu        $s0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708b20) {
            ctx->pc = 0x708B6Cu;
            goto label_708b6c;
        }
    }
    ctx->pc = 0x708B28u;
    // 0x708b28: 0x8203000f  lb          $v1, 0xF($s0)
    ctx->pc = 0x708b28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x708b2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x708b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x708b30: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x708B30u;
    {
        const bool branch_taken_0x708b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x708b30) {
            ctx->pc = 0x708B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708B30u;
            // 0x708b34: 0x8202000f  lb          $v0, 0xF($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708B60u;
            goto label_708b60;
        }
    }
    ctx->pc = 0x708B38u;
    // 0x708b38: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x708b38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x708b3c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x708b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708b40: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x708B40u;
    SET_GPR_U32(ctx, 31, 0x708B48u);
    ctx->pc = 0x708B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708B40u;
    // 0x708b44: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x708B40u, 0x708B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708B48u;
label_708b48:
    // 0x708b48: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x708b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x708b4c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x708B4Cu;
    {
        const bool branch_taken_0x708b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x708b4c) {
            ctx->pc = 0x708B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708B4Cu;
            // 0x708b50: 0x8202000f  lb          $v0, 0xF($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708B60u;
            goto label_708b60;
        }
    }
    ctx->pc = 0x708B54u;
    // 0x708b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x708b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x708b58: 0xa202000f  sb          $v0, 0xF($s0)
    ctx->pc = 0x708b58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x708b5c: 0x8202000f  lb          $v0, 0xF($s0)
    ctx->pc = 0x708b5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
label_708b60:
    // 0x708b60: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x708b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x708b64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x708B64u;
    {
        const bool branch_taken_0x708b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708B64u;
        // 0x708b68: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x708b64) {
            ctx->pc = 0x708B84u;
            goto label_708b84;
        }
    }
    ctx->pc = 0x708B6Cu;
label_708b6c:
    // 0x708b6c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x708b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708b70: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x708B70u;
    SET_GPR_U32(ctx, 31, 0x708B78u);
    ctx->pc = 0x708B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708B70u;
    // 0x708b74: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x708B70u, 0x708B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708B78u;
label_708b78:
    // 0x708b78: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x708b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x708b7c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x708b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x708b80: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x708b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_708b84:
    // 0x708b84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x708b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x708b88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x708B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708B8Cu;
        // 0x708b90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708B94u;
    // 0x708b94: 0x0  nop
    ctx->pc = 0x708b94u;
    // NOP
}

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

// Function: FUN_00254c68
// Address: 0x254c68 - 0x254d48
void FUN_00254c68_0x254c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254c68_0x254c68");
#endif

    switch (ctx->pc) {
        case 0x254cccu: goto label_254ccc;
        case 0x254cdcu: goto label_254cdc;
        case 0x254d0cu: goto label_254d0c;
        case 0x254d28u: goto label_254d28;
        default: break;
    }

    ctx->pc = 0x254c68u;

    // 0x254c68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x254c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x254c6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x254c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x254c70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x254c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x254c74: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x254c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x254c78: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x254c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x254c7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x254c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254c80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x254c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x254c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x254c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x254c88: 0x8f91e6dc  lw          $s1, -0x1924($gp)
    ctx->pc = 0x254c88u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x254c8c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x254c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x254c90: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x254c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x254c94: 0x1a00001f  blez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x254C94u;
    {
        const bool branch_taken_0x254c94 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x254C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C94u;
        // 0x254c98: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c94) {
            ctx->pc = 0x254D14u;
            goto label_254d14;
        }
    }
    ctx->pc = 0x254C9Cu;
    // 0x254c9c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x254c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x254ca0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x254ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x254ca4: 0x24744130  addiu       $s4, $v1, 0x4130
    ctx->pc = 0x254ca4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 16688));
    // 0x254ca8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x254CA8u;
    {
        const bool branch_taken_0x254ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x254ca8) {
            ctx->pc = 0x254CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254CA8u;
            // 0x254cac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x254CB0u;
            goto label_254cb0;
        }
    }
    ctx->pc = 0x254CB0u;
label_254cb0:
    // 0x254cb0: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x254cb0u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x254cb4: 0x1012  mflo        $v0
    ctx->pc = 0x254cb4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x254cb8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x254cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x254cbc: 0x0  nop
    ctx->pc = 0x254cbcu;
    // NOP
    // 0x254cc0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x254cc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x254cc4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x254CC4u;
    SET_GPR_U32(ctx, 31, 0x254CCCu);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x254CC4u, 0x254CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CCCu;
label_254ccc:
    // 0x254ccc: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x254cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
    // 0x254cd0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x254cd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x254cd4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x254CD4u;
    SET_GPR_U32(ctx, 31, 0x254CDCu);
    ctx->pc = 0x254CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CD4u;
    // 0x254cd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x254CD4u, 0x254CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CDCu;
label_254cdc:
    // 0x254cdc: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x254CDCu;
    {
        const bool branch_taken_0x254cdc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x254CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CDCu;
        // 0x254ce0: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254cdc) {
            ctx->pc = 0x254CECu;
            goto label_254cec;
        }
    }
    ctx->pc = 0x254CE4u;
    // 0x254ce4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x254CE4u;
    {
        const bool branch_taken_0x254ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CE4u;
        // 0x254ce8: 0x24494158  addiu       $t1, $v0, 0x4158 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 16728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ce4) {
            ctx->pc = 0x254CF4u;
            goto label_254cf4;
        }
    }
    ctx->pc = 0x254CECu;
label_254cec:
    // 0x254cec: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x254cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x254cf0: 0x24494170  addiu       $t1, $v0, 0x4170
    ctx->pc = 0x254cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 16752));
label_254cf4:
    // 0x254cf4: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x254cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x254cf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x254cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254cfc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x254cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d00: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x254d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d04: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x254D04u;
    SET_GPR_U32(ctx, 31, 0x254D0Cu);
    ctx->pc = 0x254D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D04u;
    // 0x254d08: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x254D04u, 0x254D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D0Cu;
label_254d0c:
    // 0x254d0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x254D0Cu;
    {
        const bool branch_taken_0x254d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D0Cu;
        // 0x254d10: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254d0c) {
            ctx->pc = 0x254D2Cu;
            goto label_254d2c;
        }
    }
    ctx->pc = 0x254D14u;
label_254d14:
    // 0x254d14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254d18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x254d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d1c: 0x24a541a0  addiu       $a1, $a1, 0x41A0
    ctx->pc = 0x254d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16800));
    // 0x254d20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x254D20u;
    SET_GPR_U32(ctx, 31, 0x254D28u);
    ctx->pc = 0x254D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D20u;
    // 0x254d24: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x254D20u, 0x254D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D28u;
label_254d28:
    // 0x254d28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x254d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_254d2c:
    // 0x254d2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x254d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254d30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x254d30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x254d34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x254d34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254d38: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x254d38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x254d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254d40: 0x3e00008  jr          $ra
    ctx->pc = 0x254D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D40u;
        // 0x254d44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254D48u;
}

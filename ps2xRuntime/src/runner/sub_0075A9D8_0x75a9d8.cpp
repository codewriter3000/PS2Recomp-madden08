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

// Function: sub_0075A9D8
// Address: 0x75a9d8 - 0x75aac0
void sub_0075A9D8_0x75a9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075A9D8_0x75a9d8");
#endif

    switch (ctx->pc) {
        case 0x75aa28u: goto label_75aa28;
        case 0x75aa48u: goto label_75aa48;
        case 0x75aa68u: goto label_75aa68;
        default: break;
    }

    ctx->pc = 0x75a9d8u;

    // 0x75a9d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x75a9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x75a9dc: 0xa00013  mtlo        $a1
    ctx->pc = 0x75a9dcu;
    ctx->lo = GPR_U64(ctx, 5);
    // 0x75a9e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x75a9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x75a9e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x75a9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x75a9e8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x75a9e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a9ec: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x75a9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x75a9f0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x75a9f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a9f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x75a9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x75a9f8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x75a9f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a9fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x75a9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x75aa00: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x75AA00u;
    {
        const bool branch_taken_0x75aa00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AA00u;
        // 0x75aa04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75aa00) {
            ctx->pc = 0x75AA70u;
            goto label_75aa70;
        }
    }
    ctx->pc = 0x75AA08u;
    // 0x75aa08: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x75aa08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75aa0c: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x75aa0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x75aa10: 0x72708000  madd        $s0, $s3, $s0
    ctx->pc = 0x75aa10u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x75aa14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x75aa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75aa18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa1c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x75aa1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa20: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75AA20u;
    SET_GPR_U32(ctx, 31, 0x75AA28u);
    ctx->pc = 0x75AA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AA20u;
    // 0x75aa24: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75AA20u, 0x75AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AA28u;
label_75aa28:
    // 0x75aa28: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75aa2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x75aa2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa30: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x75aa30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x75aa34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x75aa34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75aa38: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75aa38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa3c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x75aa3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa40: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75AA40u;
    SET_GPR_U32(ctx, 31, 0x75AA48u);
    ctx->pc = 0x75AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AA40u;
    // 0x75aa44: 0x86040002  lh          $a0, 0x2($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75AA40u, 0x75AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AA48u;
label_75aa48:
    // 0x75aa48: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75aa48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75aa4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x75aa4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa50: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x75aa50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x75aa54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x75aa54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa58: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x75aa58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75aa5c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x75aa5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75aa60: 0xc1d68aa  jal         func_75A2A8
    ctx->pc = 0x75AA60u;
    SET_GPR_U32(ctx, 31, 0x75AA68u);
    ctx->pc = 0x75AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75AA60u;
    // 0x75aa64: 0x86040004  lh          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A2A8u, 0x75AA60u, 0x75AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75AA68u;
label_75aa68:
    // 0x75aa68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x75AA68u;
    {
        const bool branch_taken_0x75aa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75AA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AA68u;
        // 0x75aa6c: 0x21200  sll         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75aa68) {
            ctx->pc = 0x75AA98u;
            goto label_75aa98;
        }
    }
    ctx->pc = 0x75AA70u;
label_75aa70:
    // 0x75aa70: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x75aa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75aa74: 0x72642000  madd        $a0, $s3, $a0
    ctx->pc = 0x75aa74u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x75aa78: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x75aa78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75aa7c: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x75aa80: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x75aa80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x75aa84: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x75aa84u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x75aa88: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x75aa88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x75aa8c: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x75aa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    // 0x75aa90: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x75aa90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x75aa94: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x75aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_75aa98:
    // 0x75aa98: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x75aa98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x75aa9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x75aa9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75aaa0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x75aaa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75aaa4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x75aaa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75aaa8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x75aaa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75aaac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x75aaacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75aab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75aab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75aab4: 0x3e00008  jr          $ra
    ctx->pc = 0x75AAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75AAB4u;
        // 0x75aab8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75AAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75AABCu;
    // 0x75aabc: 0x0  nop
    ctx->pc = 0x75aabcu;
    // NOP
}

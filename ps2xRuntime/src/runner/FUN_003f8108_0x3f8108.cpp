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

// Function: FUN_003f8108
// Address: 0x3f8108 - 0x3f81b0
void FUN_003f8108_0x3f8108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f8108_0x3f8108");
#endif

    switch (ctx->pc) {
        case 0x3f817cu: goto label_3f817c;
        case 0x3f8194u: goto label_3f8194;
        default: break;
    }

    ctx->pc = 0x3f8108u;

    // 0x3f8108: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f8108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f810c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3f810cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8110: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f8110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f8114: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f8114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f8118: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f8118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f811c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f811cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f8120: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3f8120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8124: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3F8124u;
    {
        const bool branch_taken_0x3f8124 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8124u;
        // 0x3f8128: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8124) {
            ctx->pc = 0x3F8194u;
            goto label_3f8194;
        }
    }
    ctx->pc = 0x3F812Cu;
    // 0x3f812c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3f812cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f8130: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x3f8130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f8134: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x3f8134u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f8138: 0x2403010c  addiu       $v1, $zero, 0x10C
    ctx->pc = 0x3f8138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x3f813c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x3f813cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f8140: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x3f8140u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f8144: 0x1034018  mult        $t0, $t0, $v1
    ctx->pc = 0x3f8144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x3f8148: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3f8148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3f814c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x3f814cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f8150: 0x8cc60008  lw          $a2, 0x8($a2)
    ctx->pc = 0x3f8150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3f8154: 0xe33818  mult        $a3, $a3, $v1
    ctx->pc = 0x3f8154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x3f8158: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f8158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f815c: 0x24840114  addiu       $a0, $a0, 0x114
    ctx->pc = 0x3f815cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 276));
    // 0x3f8160: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f8160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
    // 0x3f8164: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3f8164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f8168: 0x34a57572  ori         $a1, $a1, 0x7572
    ctx->pc = 0x3f8168u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    // 0x3f816c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3f816cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3f8170: 0x479021  addu        $s2, $v0, $a3
    ctx->pc = 0x3f8170u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3f8174: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F8174u;
    SET_GPR_U32(ctx, 31, 0x3F817Cu);
    ctx->pc = 0x3F8178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8174u;
    // 0x3f8178: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F8174u, 0x3F817Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F817Cu;
label_3f817c:
    // 0x3f817c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f817cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8180: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F8180u;
    {
        const bool branch_taken_0x3f8180 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8180u;
        // 0x3f8184: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8180) {
            ctx->pc = 0x3F8194u;
            goto label_3f8194;
        }
    }
    ctx->pc = 0x3F8188u;
    // 0x3f8188: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f8188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f818c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3F818Cu;
    SET_GPR_U32(ctx, 31, 0x3F8194u);
    ctx->pc = 0x3F8190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F818Cu;
    // 0x3f8190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3F818Cu, 0x3F8194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8194u;
label_3f8194:
    // 0x3f8194: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3f8194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8198: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f8198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f819c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f819cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f81a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f81a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f81a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f81a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f81a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F81A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F81A8u;
        // 0x3f81ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F81A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F81B0u;
}

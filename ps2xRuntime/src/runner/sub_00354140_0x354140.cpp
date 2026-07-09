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

// Function: sub_00354140
// Address: 0x354140 - 0x3542e0
void sub_00354140_0x354140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00354140_0x354140");
#endif

    switch (ctx->pc) {
        case 0x354140u: goto label_354140;
        case 0x354144u: goto label_354144;
        case 0x354148u: goto label_354148;
        case 0x35414cu: goto label_35414c;
        case 0x354150u: goto label_354150;
        case 0x354154u: goto label_354154;
        case 0x354158u: goto label_354158;
        case 0x35415cu: goto label_35415c;
        case 0x354160u: goto label_354160;
        case 0x354164u: goto label_354164;
        case 0x354168u: goto label_354168;
        case 0x35416cu: goto label_35416c;
        case 0x354170u: goto label_354170;
        case 0x354174u: goto label_354174;
        case 0x354178u: goto label_354178;
        case 0x35417cu: goto label_35417c;
        case 0x354180u: goto label_354180;
        case 0x354184u: goto label_354184;
        case 0x354188u: goto label_354188;
        case 0x35418cu: goto label_35418c;
        case 0x354190u: goto label_354190;
        case 0x354194u: goto label_354194;
        case 0x354198u: goto label_354198;
        case 0x35419cu: goto label_35419c;
        case 0x3541a0u: goto label_3541a0;
        case 0x3541a4u: goto label_3541a4;
        case 0x3541a8u: goto label_3541a8;
        case 0x3541acu: goto label_3541ac;
        case 0x3541b0u: goto label_3541b0;
        case 0x3541b4u: goto label_3541b4;
        case 0x3541b8u: goto label_3541b8;
        case 0x3541bcu: goto label_3541bc;
        case 0x3541c0u: goto label_3541c0;
        case 0x3541c4u: goto label_3541c4;
        case 0x3541c8u: goto label_3541c8;
        case 0x3541ccu: goto label_3541cc;
        case 0x3541d0u: goto label_3541d0;
        case 0x3541d4u: goto label_3541d4;
        case 0x3541d8u: goto label_3541d8;
        case 0x3541dcu: goto label_3541dc;
        case 0x3541e0u: goto label_3541e0;
        case 0x3541e4u: goto label_3541e4;
        case 0x3541e8u: goto label_3541e8;
        case 0x3541ecu: goto label_3541ec;
        case 0x3541f0u: goto label_3541f0;
        case 0x3541f4u: goto label_3541f4;
        case 0x3541f8u: goto label_3541f8;
        case 0x3541fcu: goto label_3541fc;
        case 0x354200u: goto label_354200;
        case 0x354204u: goto label_354204;
        case 0x354208u: goto label_354208;
        case 0x35420cu: goto label_35420c;
        case 0x354210u: goto label_354210;
        case 0x354214u: goto label_354214;
        case 0x354218u: goto label_354218;
        case 0x35421cu: goto label_35421c;
        case 0x354220u: goto label_354220;
        case 0x354224u: goto label_354224;
        case 0x354228u: goto label_354228;
        case 0x35422cu: goto label_35422c;
        case 0x354230u: goto label_354230;
        case 0x354234u: goto label_354234;
        case 0x354238u: goto label_354238;
        case 0x35423cu: goto label_35423c;
        case 0x354240u: goto label_354240;
        case 0x354244u: goto label_354244;
        case 0x354248u: goto label_354248;
        case 0x35424cu: goto label_35424c;
        case 0x354250u: goto label_354250;
        case 0x354254u: goto label_354254;
        case 0x354258u: goto label_354258;
        case 0x35425cu: goto label_35425c;
        case 0x354260u: goto label_354260;
        case 0x354264u: goto label_354264;
        case 0x354268u: goto label_354268;
        case 0x35426cu: goto label_35426c;
        case 0x354270u: goto label_354270;
        case 0x354274u: goto label_354274;
        case 0x354278u: goto label_354278;
        case 0x35427cu: goto label_35427c;
        case 0x354280u: goto label_354280;
        case 0x354284u: goto label_354284;
        case 0x354288u: goto label_354288;
        case 0x35428cu: goto label_35428c;
        case 0x354290u: goto label_354290;
        case 0x354294u: goto label_354294;
        case 0x354298u: goto label_354298;
        case 0x35429cu: goto label_35429c;
        case 0x3542a0u: goto label_3542a0;
        case 0x3542a4u: goto label_3542a4;
        case 0x3542a8u: goto label_3542a8;
        case 0x3542acu: goto label_3542ac;
        case 0x3542b0u: goto label_3542b0;
        case 0x3542b4u: goto label_3542b4;
        case 0x3542b8u: goto label_3542b8;
        case 0x3542bcu: goto label_3542bc;
        case 0x3542c0u: goto label_3542c0;
        case 0x3542c4u: goto label_3542c4;
        case 0x3542c8u: goto label_3542c8;
        case 0x3542ccu: goto label_3542cc;
        case 0x3542d0u: goto label_3542d0;
        case 0x3542d4u: goto label_3542d4;
        case 0x3542d8u: goto label_3542d8;
        case 0x3542dcu: goto label_3542dc;
        default: break;
    }

    ctx->pc = 0x354140u;

label_354140:
    // 0x354140: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x354140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_354144:
    // 0x354144: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x354144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_354148:
    // 0x354148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x354148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35414c:
    // 0x35414c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35414cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_354150:
    // 0x354150: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x354150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_354154:
    // 0x354154: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x354154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_354158:
    // 0x354158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35415c:
    // 0x35415c: 0xc1196ec  jal         func_465BB0
label_354160:
    if (ctx->pc == 0x354160u) {
        ctx->pc = 0x354160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35415Cu;
        // 0x354160: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354164u;
        goto label_354164;
    }
    ctx->pc = 0x35415Cu;
    SET_GPR_U32(ctx, 31, 0x354164u);
    ctx->pc = 0x354160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35415Cu;
    // 0x354160: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x35415Cu, 0x354164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354164u;
label_354164:
    // 0x354164: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x354164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_354168:
    // 0x354168: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x354168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35416c:
    // 0x35416c: 0x24639440  addiu       $v1, $v1, -0x6BC0
    ctx->pc = 0x35416cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939712));
label_354170:
    // 0x354170: 0x24429470  addiu       $v0, $v0, -0x6B90
    ctx->pc = 0x354170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939760));
label_354174:
    // 0x354174: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x354174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_354178:
    // 0x354178: 0x3c056d6f  lui         $a1, 0x6D6F
    ctx->pc = 0x354178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28015 << 16));
label_35417c:
    // 0x35417c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x35417cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_354180:
    // 0x354180: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x354180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_354184:
    // 0x354184: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x354184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_354188:
    // 0x354188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35418c:
    // 0x35418c: 0xc119724  jal         func_465C90
label_354190:
    if (ctx->pc == 0x354190u) {
        ctx->pc = 0x354190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35418Cu;
        // 0x354190: 0x34a57665  ori         $a1, $a1, 0x7665 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30309);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354194u;
        goto label_354194;
    }
    ctx->pc = 0x35418Cu;
    SET_GPR_U32(ctx, 31, 0x354194u);
    ctx->pc = 0x354190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35418Cu;
    // 0x354190: 0x34a57665  ori         $a1, $a1, 0x7665 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30309);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x35418Cu, 0x354194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354194u;
label_354194:
    // 0x354194: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x354194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354198:
    // 0x354198: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x354198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35419c:
    // 0x35419c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35419cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3541a0:
    // 0x3541a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3541a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3541a4:
    // 0x3541a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3541a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3541a8:
    // 0x3541a8: 0x3e00008  jr          $ra
label_3541ac:
    if (ctx->pc == 0x3541ACu) {
        ctx->pc = 0x3541ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3541A8u;
        // 0x3541ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3541B0u;
        goto label_3541b0;
    }
    ctx->pc = 0x3541A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3541ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3541A8u;
        // 0x3541ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3541A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3541B0u;
label_3541b0:
    // 0x3541b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3541b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3541b4:
    // 0x3541b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3541b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3541b8:
    // 0x3541b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3541b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3541bc:
    // 0x3541bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3541bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3541c0:
    // 0x3541c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3541c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3541c4:
    // 0x3541c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3541c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3541c8:
    // 0x3541c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3541c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3541cc:
    // 0x3541cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3541ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3541d0:
    // 0x3541d0: 0x24429440  addiu       $v0, $v0, -0x6BC0
    ctx->pc = 0x3541d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939712));
label_3541d4:
    // 0x3541d4: 0x24639470  addiu       $v1, $v1, -0x6B90
    ctx->pc = 0x3541d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939760));
label_3541d8:
    // 0x3541d8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3541d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3541dc:
    // 0x3541dc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3541dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3541e0:
    // 0x3541e0: 0xc119704  jal         func_465C10
label_3541e4:
    if (ctx->pc == 0x3541E4u) {
        ctx->pc = 0x3541E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3541E0u;
        // 0x3541e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3541E8u;
        goto label_3541e8;
    }
    ctx->pc = 0x3541E0u;
    SET_GPR_U32(ctx, 31, 0x3541E8u);
    ctx->pc = 0x3541E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3541E0u;
    // 0x3541e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x3541E0u, 0x3541E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3541E8u;
label_3541e8:
    // 0x3541e8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3541e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3541ec:
    // 0x3541ec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3541f0:
    if (ctx->pc == 0x3541F0u) {
        ctx->pc = 0x3541F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3541ECu;
        // 0x3541f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3541F4u;
        goto label_3541f4;
    }
    ctx->pc = 0x3541ECu;
    {
        const bool branch_taken_0x3541ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3541F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3541ECu;
        // 0x3541f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3541ec) {
            ctx->pc = 0x354200u;
            goto label_354200;
        }
    }
    ctx->pc = 0x3541F4u;
label_3541f4:
    // 0x3541f4: 0xc115cfa  jal         func_4573E8
label_3541f8:
    if (ctx->pc == 0x3541F8u) {
        ctx->pc = 0x3541F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3541F4u;
        // 0x3541f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3541FCu;
        goto label_3541fc;
    }
    ctx->pc = 0x3541F4u;
    SET_GPR_U32(ctx, 31, 0x3541FCu);
    ctx->pc = 0x3541F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3541F4u;
    // 0x3541f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3541F4u, 0x3541FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3541FCu;
label_3541fc:
    // 0x3541fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3541fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354200:
    // 0x354200: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354204:
    // 0x354204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354208:
    // 0x354208: 0x3e00008  jr          $ra
label_35420c:
    if (ctx->pc == 0x35420Cu) {
        ctx->pc = 0x35420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354208u;
        // 0x35420c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354210u;
        goto label_354210;
    }
    ctx->pc = 0x354208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35420Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354208u;
        // 0x35420c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354210u;
label_354210:
    // 0x354210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_354214:
    // 0x354214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354218:
    // 0x354218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35421c:
    // 0x35421c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x35421cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354220:
    // 0x354220: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x354220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_354224:
    // 0x354224: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354228:
    // 0x354228: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35422c:
    // 0x35422c: 0x60f809  jalr        $v1
label_354230:
    if (ctx->pc == 0x354230u) {
        ctx->pc = 0x354230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35422Cu;
        // 0x354230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354234u;
        goto label_354234;
    }
    ctx->pc = 0x35422Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354234u);
        ctx->pc = 0x354230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35422Cu;
        // 0x354230: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35422Cu, 0x354234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354234u;
label_354234:
    // 0x354234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354238:
    // 0x354238: 0x3e00008  jr          $ra
label_35423c:
    if (ctx->pc == 0x35423Cu) {
        ctx->pc = 0x35423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354238u;
        // 0x35423c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354240u;
        goto label_354240;
    }
    ctx->pc = 0x354238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354238u;
        // 0x35423c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x354240u;
label_354240:
    // 0x354240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x354240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_354244:
    // 0x354244: 0x3c026d61  lui         $v0, 0x6D61
    ctx->pc = 0x354244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28001 << 16));
label_354248:
    // 0x354248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35424c:
    // 0x35424c: 0x34427574  ori         $v0, $v0, 0x7574
    ctx->pc = 0x35424cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30068);
label_354250:
    // 0x354250: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x354250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_354254:
    // 0x354254: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
label_354258:
    if (ctx->pc == 0x354258u) {
        ctx->pc = 0x354258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354254u;
        // 0x354258: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35425Cu;
        goto label_35425c;
    }
    ctx->pc = 0x354254u;
    {
        const bool branch_taken_0x354254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354254u;
        // 0x354258: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x354254) {
            ctx->pc = 0x354290u;
            goto label_354290;
        }
    }
    ctx->pc = 0x35425Cu;
label_35425c:
    // 0x35425c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_354260:
    if (ctx->pc == 0x354260u) {
        ctx->pc = 0x354260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35425Cu;
        // 0x354260: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354264u;
        goto label_354264;
    }
    ctx->pc = 0x35425Cu;
    {
        const bool branch_taken_0x35425c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x354260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35425Cu;
        // 0x354260: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35425c) {
            ctx->pc = 0x354274u;
            goto label_354274;
        }
    }
    ctx->pc = 0x354264u;
label_354264:
    // 0x354264: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_354268:
    if (ctx->pc == 0x354268u) {
        ctx->pc = 0x354268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354264u;
        // 0x354268: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35426Cu;
        goto label_35426c;
    }
    ctx->pc = 0x354264u;
    {
        const bool branch_taken_0x354264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x354268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354264u;
        // 0x354268: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354264) {
            ctx->pc = 0x354288u;
            goto label_354288;
        }
    }
    ctx->pc = 0x35426Cu;
label_35426c:
    // 0x35426c: 0x10000013  b           . + 4 + (0x13 << 2)
label_354270:
    if (ctx->pc == 0x354270u) {
        ctx->pc = 0x354270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35426Cu;
        // 0x354270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354274u;
        goto label_354274;
    }
    ctx->pc = 0x35426Cu;
    {
        const bool branch_taken_0x35426c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35426Cu;
        // 0x354270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35426c) {
            ctx->pc = 0x3542BCu;
            goto label_3542bc;
        }
    }
    ctx->pc = 0x354274u;
label_354274:
    // 0x354274: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x354274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_354278:
    // 0x354278: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_35427c:
    if (ctx->pc == 0x35427Cu) {
        ctx->pc = 0x35427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354278u;
        // 0x35427c: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354280u;
        goto label_354280;
    }
    ctx->pc = 0x354278u;
    {
        const bool branch_taken_0x354278 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354278u;
        // 0x35427c: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354278) {
            ctx->pc = 0x35429Cu;
            goto label_35429c;
        }
    }
    ctx->pc = 0x354280u;
label_354280:
    // 0x354280: 0x1000000e  b           . + 4 + (0xE << 2)
label_354284:
    if (ctx->pc == 0x354284u) {
        ctx->pc = 0x354284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354280u;
        // 0x354284: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354288u;
        goto label_354288;
    }
    ctx->pc = 0x354280u;
    {
        const bool branch_taken_0x354280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354280u;
        // 0x354284: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354280) {
            ctx->pc = 0x3542BCu;
            goto label_3542bc;
        }
    }
    ctx->pc = 0x354288u;
label_354288:
    // 0x354288: 0x10000005  b           . + 4 + (0x5 << 2)
label_35428c:
    if (ctx->pc == 0x35428Cu) {
        ctx->pc = 0x35428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354288u;
        // 0x35428c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354290u;
        goto label_354290;
    }
    ctx->pc = 0x354288u;
    {
        const bool branch_taken_0x354288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354288u;
        // 0x35428c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354288) {
            ctx->pc = 0x3542A0u;
            goto label_3542a0;
        }
    }
    ctx->pc = 0x354290u;
label_354290:
    // 0x354290: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x354290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354294:
    // 0x354294: 0x10000002  b           . + 4 + (0x2 << 2)
label_354298:
    if (ctx->pc == 0x354298u) {
        ctx->pc = 0x354298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354294u;
        // 0x354298: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35429Cu;
        goto label_35429c;
    }
    ctx->pc = 0x354294u;
    {
        const bool branch_taken_0x354294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354294u;
        // 0x354298: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354294) {
            ctx->pc = 0x3542A0u;
            goto label_3542a0;
        }
    }
    ctx->pc = 0x35429Cu;
label_35429c:
    // 0x35429c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x35429cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3542a0:
    // 0x3542a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3542a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3542a4:
    // 0x3542a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3542a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3542a8:
    // 0x3542a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3542a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3542ac:
    // 0x3542ac: 0x60f809  jalr        $v1
label_3542b0:
    if (ctx->pc == 0x3542B0u) {
        ctx->pc = 0x3542B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542ACu;
        // 0x3542b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542B4u;
        goto label_3542b4;
    }
    ctx->pc = 0x3542ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3542B4u);
        ctx->pc = 0x3542B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542ACu;
        // 0x3542b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3542ACu, 0x3542B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3542B4u;
label_3542b4:
    // 0x3542b4: 0x10000007  b           . + 4 + (0x7 << 2)
label_3542b8:
    if (ctx->pc == 0x3542B8u) {
        ctx->pc = 0x3542B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542B4u;
        // 0x3542b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542BCu;
        goto label_3542bc;
    }
    ctx->pc = 0x3542B4u;
    {
        const bool branch_taken_0x3542b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3542B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542B4u;
        // 0x3542b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3542b4) {
            ctx->pc = 0x3542D4u;
            goto label_3542d4;
        }
    }
    ctx->pc = 0x3542BCu;
label_3542bc:
    // 0x3542bc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3542bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3542c0:
    // 0x3542c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3542c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3542c4:
    // 0x3542c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3542c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3542c8:
    // 0x3542c8: 0x60f809  jalr        $v1
label_3542cc:
    if (ctx->pc == 0x3542CCu) {
        ctx->pc = 0x3542CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542C8u;
        // 0x3542cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542D0u;
        goto label_3542d0;
    }
    ctx->pc = 0x3542C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3542D0u);
        ctx->pc = 0x3542CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542C8u;
        // 0x3542cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3542C8u, 0x3542D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3542D0u;
label_3542d0:
    // 0x3542d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3542d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3542d4:
    // 0x3542d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3542d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3542d8:
    // 0x3542d8: 0x3e00008  jr          $ra
label_3542dc:
    if (ctx->pc == 0x3542DCu) {
        ctx->pc = 0x3542DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542D8u;
        // 0x3542dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3542E0u;
        goto label_fallthrough_0x3542d8;
    }
    ctx->pc = 0x3542D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3542DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3542D8u;
        // 0x3542dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3542D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3542d8:
    ctx->pc = 0x3542E0u;
}

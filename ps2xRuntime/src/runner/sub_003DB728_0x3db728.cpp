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

// Function: sub_003DB728
// Address: 0x3db728 - 0x3db838
void sub_003DB728_0x3db728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DB728_0x3db728");
#endif

    switch (ctx->pc) {
        case 0x3db750u: goto label_3db750;
        case 0x3db794u: goto label_3db794;
        case 0x3db7acu: goto label_3db7ac;
        case 0x3db7b8u: goto label_3db7b8;
        case 0x3db7c8u: goto label_3db7c8;
        case 0x3db7e4u: goto label_3db7e4;
        case 0x3db810u: goto label_3db810;
        default: break;
    }

    ctx->pc = 0x3db728u;

    // 0x3db728: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3db728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3db72c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3db72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3db730: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3db730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3db734: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3db734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db738: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3db738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3db73c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3db73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3db740: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3db740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3db744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3db744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3db748: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3DB748u;
    SET_GPR_U32(ctx, 31, 0x3DB750u);
    ctx->pc = 0x3DB74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB748u;
    // 0x3db74c: 0x3c140089  lui         $s4, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DB748u, 0x3DB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB750u;
label_3db750:
    // 0x3db750: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3db750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db754: 0x8e82df78  lw          $v0, -0x2088($s4)
    ctx->pc = 0x3db754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294958968)));
    // 0x3db758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DB758u;
    {
        const bool branch_taken_0x3db758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB758u;
        // 0x3db75c: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db758) {
            ctx->pc = 0x3DB770u;
            goto label_3db770;
        }
    }
    ctx->pc = 0x3DB760u;
    // 0x3db760: 0x8c83df7c  lw          $v1, -0x2084($a0)
    ctx->pc = 0x3db760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294958972)));
    // 0x3db764: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3db764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3db768: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3DB768u;
    {
        const bool branch_taken_0x3db768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB768u;
        // 0x3db76c: 0xac83df7c  sw          $v1, -0x2084($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294958972), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db768) {
            ctx->pc = 0x3DB814u;
            goto label_3db814;
        }
    }
    ctx->pc = 0x3DB770u;
label_3db770:
    // 0x3db770: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x3db770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x3db774: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x3db774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x3db778: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x3db778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3db77c: 0x3c056c70  lui         $a1, 0x6C70
    ctx->pc = 0x3db77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27760 << 16));
    // 0x3db780: 0x34a56d67  ori         $a1, $a1, 0x6D67
    ctx->pc = 0x3db780u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28007);
    // 0x3db784: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3db784u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db788: 0x24710070  addiu       $s1, $v1, 0x70
    ctx->pc = 0x3db788u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x3db78c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3DB78Cu;
    SET_GPR_U32(ctx, 31, 0x3DB794u);
    ctx->pc = 0x3DB790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB78Cu;
    // 0x3db790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DB78Cu, 0x3DB794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB794u;
label_3db794:
    // 0x3db794: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3db794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db798: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3DB798u;
    {
        const bool branch_taken_0x3db798 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB798u;
        // 0x3db79c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db798) {
            ctx->pc = 0x3DB810u;
            goto label_3db810;
        }
    }
    ctx->pc = 0x3DB7A0u;
    // 0x3db7a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3db7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db7a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DB7A4u;
    SET_GPR_U32(ctx, 31, 0x3DB7ACu);
    ctx->pc = 0x3DB7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB7A4u;
    // 0x3db7a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DB7A4u, 0x3DB7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB7ACu;
label_3db7ac:
    // 0x3db7ac: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x3db7acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x3db7b0: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3DB7B0u;
    SET_GPR_U32(ctx, 31, 0x3DB7B8u);
    ctx->pc = 0x3DB7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB7B0u;
    // 0x3db7b4: 0xae130004  sw          $s3, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3DB7B0u, 0x3DB7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB7B8u;
label_3db7b8:
    // 0x3db7b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3db7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db7bc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x3db7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x3db7c0: 0xc0f7ec8  jal         func_3DFB20
    ctx->pc = 0x3DB7C0u;
    SET_GPR_U32(ctx, 31, 0x3DB7C8u);
    ctx->pc = 0x3DB7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB7C0u;
    // 0x3db7c4: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFB20u, 0x3DB7C0u, 0x3DB7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB7C8u;
label_3db7c8:
    // 0x3db7c8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3DB7C8u;
    {
        const bool branch_taken_0x3db7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB7C8u;
        // 0x3db7cc: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db7c8) {
            ctx->pc = 0x3DB7FCu;
            goto label_3db7fc;
        }
    }
    ctx->pc = 0x3DB7D0u;
    // 0x3db7d0: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3db7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3db7d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3db7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db7d8: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3db7d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3db7dc: 0xc0f7f1a  jal         func_3DFC68
    ctx->pc = 0x3DB7DCu;
    SET_GPR_U32(ctx, 31, 0x3DB7E4u);
    ctx->pc = 0x3DB7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB7DCu;
    // 0x3db7e0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFC68u, 0x3DB7DCu, 0x3DB7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB7E4u;
label_3db7e4:
    // 0x3db7e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3db7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3db7e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3db7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3db7ec: 0xac62df7c  sw          $v0, -0x2084($v1)
    ctx->pc = 0x3db7ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88DF7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88DF7Cu, _value); } while (0);
    // 0x3db7f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3db7f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db7f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3DB7F4u;
    {
        const bool branch_taken_0x3db7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB7F4u;
        // 0x3db7f8: 0xae90df78  sw          $s0, -0x2088($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294958968), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db7f4) {
            ctx->pc = 0x3DB814u;
            goto label_3db814;
        }
    }
    ctx->pc = 0x3DB7FCu;
label_3db7fc:
    // 0x3db7fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3db7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db800: 0x3c056c70  lui         $a1, 0x6C70
    ctx->pc = 0x3db800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27760 << 16));
    // 0x3db804: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3db804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3db808: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DB808u;
    SET_GPR_U32(ctx, 31, 0x3DB810u);
    ctx->pc = 0x3DB80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB808u;
    // 0x3db80c: 0x34a56d67  ori         $a1, $a1, 0x6D67 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28007);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DB808u, 0x3DB810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB810u;
label_3db810:
    // 0x3db810: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3db810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3db814:
    // 0x3db814: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3db814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3db818: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3db818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3db81c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3db81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3db820: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3db820u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3db824: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3db824u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3db828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3db828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3db82c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB82Cu;
        // 0x3db830: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB834u;
    // 0x3db834: 0x0  nop
    ctx->pc = 0x3db834u;
    // NOP
}

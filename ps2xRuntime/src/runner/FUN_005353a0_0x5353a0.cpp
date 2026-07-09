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

// Function: FUN_005353a0
// Address: 0x5353a0 - 0x535498
void FUN_005353a0_0x5353a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005353a0_0x5353a0");
#endif

    switch (ctx->pc) {
        case 0x5353ccu: goto label_5353cc;
        case 0x5353d8u: goto label_5353d8;
        case 0x535400u: goto label_535400;
        case 0x53540cu: goto label_53540c;
        case 0x53541cu: goto label_53541c;
        case 0x535474u: goto label_535474;
        default: break;
    }

    ctx->pc = 0x5353a0u;

    // 0x5353a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5353a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5353a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5353a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5353a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5353a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5353ac: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5353acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5353b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5353b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5353b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5353b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5353b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5353b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5353bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5353bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5353c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5353c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5353c4: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5353C4u;
    SET_GPR_U32(ctx, 31, 0x5353CCu);
    ctx->pc = 0x5353C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5353C4u;
    // 0x5353c8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5353C4u, 0x5353CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5353CCu;
label_5353cc:
    // 0x5353cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5353ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5353d0: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x5353D0u;
    SET_GPR_U32(ctx, 31, 0x5353D8u);
    ctx->pc = 0x5353D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5353D0u;
    // 0x5353d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x5353D0u, 0x5353D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5353D8u;
label_5353d8:
    // 0x5353d8: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5353D8u;
    {
        const bool branch_taken_0x5353d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5353DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5353D8u;
        // 0x5353dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5353d8) {
            ctx->pc = 0x53546Cu;
            goto label_53546c;
        }
    }
    ctx->pc = 0x5353E0u;
    // 0x5353e0: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5353E0u;
    {
        const bool branch_taken_0x5353e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5353e0) {
            ctx->pc = 0x53546Cu;
            goto label_53546c;
        }
    }
    ctx->pc = 0x5353E8u;
    // 0x5353e8: 0x8e2200ec  lw          $v0, 0xEC($s1)
    ctx->pc = 0x5353e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
    // 0x5353ec: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5353ECu;
    {
        const bool branch_taken_0x5353ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5353F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5353ECu;
        // 0x5353f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5353ec) {
            ctx->pc = 0x535468u;
            goto label_535468;
        }
    }
    ctx->pc = 0x5353F4u;
    // 0x5353f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5353f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5353f8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5353F8u;
    SET_GPR_U32(ctx, 31, 0x535400u);
    ctx->pc = 0x5353FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5353F8u;
    // 0x5353fc: 0x244601b0  addiu       $a2, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5353F8u, 0x535400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535400u;
label_535400:
    // 0x535400: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x535400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x535404: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x535404u;
    SET_GPR_U32(ctx, 31, 0x53540Cu);
    ctx->pc = 0x535408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535404u;
    // 0x535408: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x535404u, 0x53540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53540Cu;
label_53540c:
    // 0x53540c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53540cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535410: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x535410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x535414: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x535414u;
    SET_GPR_U32(ctx, 31, 0x53541Cu);
    ctx->pc = 0x535418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535414u;
    // 0x535418: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x535414u, 0x53541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53541Cu;
label_53541c:
    // 0x53541c: 0x3c05000a  lui         $a1, 0xA
    ctx->pc = 0x53541cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10 << 16));
    // 0x535420: 0x3c030003  lui         $v1, 0x3
    ctx->pc = 0x535420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)3 << 16));
    // 0x535424: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x535424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x535428: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
    ctx->pc = 0x535428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    // 0x53542c: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x53542cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
    // 0x535430: 0x92440fbe  lbu         $a0, 0xFBE($s2)
    ctx->pc = 0x535430u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4030)));
    // 0x535434: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x535434u;
    {
        const bool branch_taken_0x535434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x535438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535434u;
        // 0x535438: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535434) {
            ctx->pc = 0x535448u;
            goto label_535448;
        }
    }
    ctx->pc = 0x53543Cu;
    // 0x53543c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x53543cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x535440: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x535440u;
    {
        const bool branch_taken_0x535440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535440u;
        // 0x535444: 0x2051821  addu        $v1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535440) {
            ctx->pc = 0x535450u;
            goto label_535450;
        }
    }
    ctx->pc = 0x535448u;
label_535448:
    // 0x535448: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x535448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x53544c: 0x2051823  subu        $v1, $s0, $a1
    ctx->pc = 0x53544cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_535450:
    // 0x535450: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x535450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x535454: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x535454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x535458: 0x92420fbe  lbu         $v0, 0xFBE($s2)
    ctx->pc = 0x535458u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4030)));
    // 0x53545c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x53545cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x535460: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x535460u;
    {
        const bool branch_taken_0x535460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535460u;
        // 0x535464: 0xa2420fbe  sb          $v0, 0xFBE($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4030), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535460) {
            ctx->pc = 0x535478u;
            goto label_535478;
        }
    }
    ctx->pc = 0x535468u;
label_535468:
    // 0x535468: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x535468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_53546c:
    // 0x53546c: 0xc14d49a  jal         func_535268
    ctx->pc = 0x53546Cu;
    SET_GPR_U32(ctx, 31, 0x535474u);
    ctx->pc = 0x535470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53546Cu;
    // 0x535470: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x535268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x535268u, 0x53546Cu, 0x535474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535474u;
label_535474:
    // 0x535474: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x535474u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_535478:
    // 0x535478: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x535478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53547c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x53547cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535480: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x535480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x535484: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x535484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x535488: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x535488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53548c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53548cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x535490: 0x3e00008  jr          $ra
    ctx->pc = 0x535490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x535494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535490u;
        // 0x535494: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x535490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x535498u;
}

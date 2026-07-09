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

// Function: FUN_00462078
// Address: 0x462078 - 0x4621e4
void FUN_00462078_0x462078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462078_0x462078");
#endif

    switch (ctx->pc) {
        case 0x462078u: goto label_462078;
        case 0x46207cu: goto label_46207c;
        case 0x462080u: goto label_462080;
        case 0x462084u: goto label_462084;
        case 0x462088u: goto label_462088;
        case 0x46208cu: goto label_46208c;
        case 0x462090u: goto label_462090;
        case 0x462094u: goto label_462094;
        case 0x462098u: goto label_462098;
        case 0x46209cu: goto label_46209c;
        case 0x4620a0u: goto label_4620a0;
        case 0x4620a4u: goto label_4620a4;
        case 0x4620a8u: goto label_4620a8;
        case 0x4620acu: goto label_4620ac;
        case 0x4620b0u: goto label_4620b0;
        case 0x4620b4u: goto label_4620b4;
        case 0x4620b8u: goto label_4620b8;
        case 0x4620bcu: goto label_4620bc;
        case 0x4620c0u: goto label_4620c0;
        case 0x4620c4u: goto label_4620c4;
        case 0x4620c8u: goto label_4620c8;
        case 0x4620ccu: goto label_4620cc;
        case 0x4620d0u: goto label_4620d0;
        case 0x4620d4u: goto label_4620d4;
        case 0x4620d8u: goto label_4620d8;
        case 0x4620dcu: goto label_4620dc;
        case 0x4620e0u: goto label_4620e0;
        case 0x4620e4u: goto label_4620e4;
        case 0x4620e8u: goto label_4620e8;
        case 0x4620ecu: goto label_4620ec;
        case 0x4620f0u: goto label_4620f0;
        case 0x4620f4u: goto label_4620f4;
        case 0x4620f8u: goto label_4620f8;
        case 0x4620fcu: goto label_4620fc;
        case 0x462100u: goto label_462100;
        case 0x462104u: goto label_462104;
        case 0x462108u: goto label_462108;
        case 0x46210cu: goto label_46210c;
        case 0x462110u: goto label_462110;
        case 0x462114u: goto label_462114;
        case 0x462118u: goto label_462118;
        case 0x46211cu: goto label_46211c;
        case 0x462120u: goto label_462120;
        case 0x462124u: goto label_462124;
        case 0x462128u: goto label_462128;
        case 0x46212cu: goto label_46212c;
        case 0x462130u: goto label_462130;
        case 0x462134u: goto label_462134;
        case 0x462138u: goto label_462138;
        case 0x46213cu: goto label_46213c;
        case 0x462140u: goto label_462140;
        case 0x462144u: goto label_462144;
        case 0x462148u: goto label_462148;
        case 0x46214cu: goto label_46214c;
        case 0x462150u: goto label_462150;
        case 0x462154u: goto label_462154;
        case 0x462158u: goto label_462158;
        case 0x46215cu: goto label_46215c;
        case 0x462160u: goto label_462160;
        case 0x462164u: goto label_462164;
        case 0x462168u: goto label_462168;
        case 0x46216cu: goto label_46216c;
        case 0x462170u: goto label_462170;
        case 0x462174u: goto label_462174;
        case 0x462178u: goto label_462178;
        case 0x46217cu: goto label_46217c;
        case 0x462180u: goto label_462180;
        case 0x462184u: goto label_462184;
        case 0x462188u: goto label_462188;
        case 0x46218cu: goto label_46218c;
        case 0x462190u: goto label_462190;
        case 0x462194u: goto label_462194;
        case 0x462198u: goto label_462198;
        case 0x46219cu: goto label_46219c;
        case 0x4621a0u: goto label_4621a0;
        case 0x4621a4u: goto label_4621a4;
        case 0x4621a8u: goto label_4621a8;
        case 0x4621acu: goto label_4621ac;
        case 0x4621b0u: goto label_4621b0;
        case 0x4621b4u: goto label_4621b4;
        case 0x4621b8u: goto label_4621b8;
        case 0x4621bcu: goto label_4621bc;
        case 0x4621c0u: goto label_4621c0;
        case 0x4621c4u: goto label_4621c4;
        case 0x4621c8u: goto label_4621c8;
        case 0x4621ccu: goto label_4621cc;
        case 0x4621d0u: goto label_4621d0;
        case 0x4621d4u: goto label_4621d4;
        case 0x4621d8u: goto label_4621d8;
        case 0x4621dcu: goto label_4621dc;
        case 0x4621e0u: goto label_4621e0;
        default: break;
    }

    ctx->pc = 0x462078u;

label_462078:
    // 0x462078: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x462078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_46207c:
    // 0x46207c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46207cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_462080:
    // 0x462080: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x462080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_462084:
    // 0x462084: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x462084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_462088:
    // 0x462088: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x462088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_46208c:
    // 0x46208c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46208cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_462090:
    // 0x462090: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x462090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_462094:
    // 0x462094: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x462094u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462098:
    // 0x462098: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x462098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_46209c:
    // 0x46209c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46209cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4620a0:
    // 0x4620a0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4620a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4620a4:
    // 0x4620a4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x4620a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4620a8:
    // 0x4620a8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x4620a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_4620ac:
    // 0x4620ac: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x4620acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_4620b0:
    // 0x4620b0: 0x40f809  jalr        $v0
label_4620b4:
    if (ctx->pc == 0x4620B4u) {
        ctx->pc = 0x4620B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620B0u;
        // 0x4620b4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620B8u;
        goto label_4620b8;
    }
    ctx->pc = 0x4620B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4620B8u);
        ctx->pc = 0x4620B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620B0u;
        // 0x4620b4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4620B0u, 0x4620B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4620B8u;
label_4620b8:
    // 0x4620b8: 0xc117a02  jal         func_45E808
label_4620bc:
    if (ctx->pc == 0x4620BCu) {
        ctx->pc = 0x4620BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620B8u;
        // 0x4620bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620C0u;
        goto label_4620c0;
    }
    ctx->pc = 0x4620B8u;
    SET_GPR_U32(ctx, 31, 0x4620C0u);
    ctx->pc = 0x4620BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4620B8u;
    // 0x4620bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x4620B8u, 0x4620C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4620C0u;
label_4620c0:
    // 0x4620c0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4620c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4620c4:
    // 0x4620c4: 0xc117170  jal         func_45C5C0
label_4620c8:
    if (ctx->pc == 0x4620C8u) {
        ctx->pc = 0x4620C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620C4u;
        // 0x4620c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620CCu;
        goto label_4620cc;
    }
    ctx->pc = 0x4620C4u;
    SET_GPR_U32(ctx, 31, 0x4620CCu);
    ctx->pc = 0x4620C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4620C4u;
    // 0x4620c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x4620C4u, 0x4620CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4620CCu;
label_4620cc:
    // 0x4620cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4620ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4620d0:
    // 0x4620d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4620d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4620d4:
    // 0x4620d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4620d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4620d8:
    // 0x4620d8: 0xc115ce6  jal         func_457398
label_4620dc:
    if (ctx->pc == 0x4620DCu) {
        ctx->pc = 0x4620DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620D8u;
        // 0x4620dc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620E0u;
        goto label_4620e0;
    }
    ctx->pc = 0x4620D8u;
    SET_GPR_U32(ctx, 31, 0x4620E0u);
    ctx->pc = 0x4620DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4620D8u;
    // 0x4620dc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x4620D8u, 0x4620E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4620E0u;
label_4620e0:
    // 0x4620e0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x4620e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4620e4:
    // 0x4620e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4620e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4620e8:
    // 0x4620e8: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x4620e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_4620ec:
    // 0x4620ec: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4620ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4620f0:
    // 0x4620f0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4620f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4620f4:
    // 0x4620f4: 0x40f809  jalr        $v0
label_4620f8:
    if (ctx->pc == 0x4620F8u) {
        ctx->pc = 0x4620F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620F4u;
        // 0x4620f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620FCu;
        goto label_4620fc;
    }
    ctx->pc = 0x4620F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4620FCu);
        ctx->pc = 0x4620F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620F4u;
        // 0x4620f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4620F4u, 0x4620FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4620FCu;
label_4620fc:
    // 0x4620fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4620fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462100:
    // 0x462100: 0xc115cd0  jal         func_457340
label_462104:
    if (ctx->pc == 0x462104u) {
        ctx->pc = 0x462104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462100u;
        // 0x462104: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462108u;
        goto label_462108;
    }
    ctx->pc = 0x462100u;
    SET_GPR_U32(ctx, 31, 0x462108u);
    ctx->pc = 0x462104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462100u;
    // 0x462104: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x462100u, 0x462108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462108u;
label_462108:
    // 0x462108: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x462108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_46210c:
    // 0x46210c: 0x24635a50  addiu       $v1, $v1, 0x5A50
    ctx->pc = 0x46210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23120));
label_462110:
    // 0x462110: 0xc117170  jal         func_45C5C0
label_462114:
    if (ctx->pc == 0x462114u) {
        ctx->pc = 0x462114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462110u;
        // 0x462114: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462118u;
        goto label_462118;
    }
    ctx->pc = 0x462110u;
    SET_GPR_U32(ctx, 31, 0x462118u);
    ctx->pc = 0x462114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462110u;
    // 0x462114: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462110u, 0x462118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462118u;
label_462118:
    // 0x462118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x462118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46211c:
    // 0x46211c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x46211cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462120:
    // 0x462120: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462124:
    // 0x462124: 0xc116ece  jal         func_45BB38
label_462128:
    if (ctx->pc == 0x462128u) {
        ctx->pc = 0x462128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462124u;
        // 0x462128: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46212Cu;
        goto label_46212c;
    }
    ctx->pc = 0x462124u;
    SET_GPR_U32(ctx, 31, 0x46212Cu);
    ctx->pc = 0x462128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462124u;
    // 0x462128: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x462124u, 0x46212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46212Cu;
label_46212c:
    // 0x46212c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x46212cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_462130:
    // 0x462130: 0xc117a4c  jal         func_45E930
label_462134:
    if (ctx->pc == 0x462134u) {
        ctx->pc = 0x462134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462130u;
        // 0x462134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462138u;
        goto label_462138;
    }
    ctx->pc = 0x462130u;
    SET_GPR_U32(ctx, 31, 0x462138u);
    ctx->pc = 0x462134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462130u;
    // 0x462134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x462130u, 0x462138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462138u;
label_462138:
    // 0x462138: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x462138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46213c:
    // 0x46213c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46213cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_462140:
    // 0x462140: 0x10000016  b           . + 4 + (0x16 << 2)
label_462144:
    if (ctx->pc == 0x462144u) {
        ctx->pc = 0x462144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462140u;
        // 0x462144: 0x24536358  addiu       $s3, $v0, 0x6358 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 25432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462148u;
        goto label_462148;
    }
    ctx->pc = 0x462140u;
    {
        const bool branch_taken_0x462140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462140u;
        // 0x462144: 0x24536358  addiu       $s3, $v0, 0x6358 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 25432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462140) {
            ctx->pc = 0x46219Cu;
            goto label_46219c;
        }
    }
    ctx->pc = 0x462148u;
label_462148:
    // 0x462148: 0xc117a02  jal         func_45E808
label_46214c:
    if (ctx->pc == 0x46214Cu) {
        ctx->pc = 0x46214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462148u;
        // 0x46214c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462150u;
        goto label_462150;
    }
    ctx->pc = 0x462148u;
    SET_GPR_U32(ctx, 31, 0x462150u);
    ctx->pc = 0x46214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462148u;
    // 0x46214c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x462148u, 0x462150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462150u;
label_462150:
    // 0x462150: 0xc117170  jal         func_45C5C0
label_462154:
    if (ctx->pc == 0x462154u) {
        ctx->pc = 0x462154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462150u;
        // 0x462154: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462158u;
        goto label_462158;
    }
    ctx->pc = 0x462150u;
    SET_GPR_U32(ctx, 31, 0x462158u);
    ctx->pc = 0x462154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462150u;
    // 0x462154: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462150u, 0x462158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462158u;
label_462158:
    // 0x462158: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x462158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46215c:
    // 0x46215c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46215cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462160:
    // 0x462160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x462160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462164:
    // 0x462164: 0xc115ce6  jal         func_457398
label_462168:
    if (ctx->pc == 0x462168u) {
        ctx->pc = 0x462168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462164u;
        // 0x462168: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46216Cu;
        goto label_46216c;
    }
    ctx->pc = 0x462164u;
    SET_GPR_U32(ctx, 31, 0x46216Cu);
    ctx->pc = 0x462168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462164u;
    // 0x462168: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x462164u, 0x46216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46216Cu;
label_46216c:
    // 0x46216c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46216cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462170:
    // 0x462170: 0xc0d6ce0  jal         func_35B380
label_462174:
    if (ctx->pc == 0x462174u) {
        ctx->pc = 0x462174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462170u;
        // 0x462174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462178u;
        goto label_462178;
    }
    ctx->pc = 0x462170u;
    SET_GPR_U32(ctx, 31, 0x462178u);
    ctx->pc = 0x462174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462170u;
    // 0x462174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B380u, 0x462170u, 0x462178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462178u;
label_462178:
    // 0x462178: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x462178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_46217c:
    // 0x46217c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462180:
    // 0x462180: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x462180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_462184:
    // 0x462184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462188:
    // 0x462188: 0xc117a4c  jal         func_45E930
label_46218c:
    if (ctx->pc == 0x46218Cu) {
        ctx->pc = 0x46218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462188u;
        // 0x46218c: 0x26b50100  addiu       $s5, $s5, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462190u;
        goto label_462190;
    }
    ctx->pc = 0x462188u;
    SET_GPR_U32(ctx, 31, 0x462190u);
    ctx->pc = 0x46218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462188u;
    // 0x46218c: 0x26b50100  addiu       $s5, $s5, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x462188u, 0x462190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462190u;
label_462190:
    // 0x462190: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x462190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462194:
    // 0x462194: 0xc116f22  jal         func_45BC88
label_462198:
    if (ctx->pc == 0x462198u) {
        ctx->pc = 0x462198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462194u;
        // 0x462198: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46219Cu;
        goto label_46219c;
    }
    ctx->pc = 0x462194u;
    SET_GPR_U32(ctx, 31, 0x46219Cu);
    ctx->pc = 0x462198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462194u;
    // 0x462198: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x462194u, 0x46219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46219Cu;
label_46219c:
    // 0x46219c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x46219cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4621a0:
    // 0x4621a0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4621a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4621a4:
    // 0x4621a4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4621a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4621a8:
    // 0x4621a8: 0x40f809  jalr        $v0
label_4621ac:
    if (ctx->pc == 0x4621ACu) {
        ctx->pc = 0x4621ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621A8u;
        // 0x4621ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4621B0u;
        goto label_4621b0;
    }
    ctx->pc = 0x4621A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4621B0u);
        ctx->pc = 0x4621ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621A8u;
        // 0x4621ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4621A8u, 0x4621B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4621B0u;
label_4621b0:
    // 0x4621b0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x4621b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4621b4:
    // 0x4621b4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_4621b8:
    if (ctx->pc == 0x4621B8u) {
        ctx->pc = 0x4621B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621B4u;
        // 0x4621b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4621BCu;
        goto label_4621bc;
    }
    ctx->pc = 0x4621B4u;
    {
        const bool branch_taken_0x4621b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4621B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621B4u;
        // 0x4621b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4621b4) {
            ctx->pc = 0x462148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_462148;
        }
    }
    ctx->pc = 0x4621BCu;
label_4621bc:
    // 0x4621bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4621bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4621c0:
    // 0x4621c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4621c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4621c4:
    // 0x4621c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4621c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4621c8:
    // 0x4621c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4621c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4621cc:
    // 0x4621cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4621ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4621d0:
    // 0x4621d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4621d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4621d4:
    // 0x4621d4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4621d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4621d8:
    // 0x4621d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4621d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4621dc:
    // 0x4621dc: 0x3e00008  jr          $ra
label_4621e0:
    if (ctx->pc == 0x4621E0u) {
        ctx->pc = 0x4621E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621DCu;
        // 0x4621e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4621E4u;
        goto label_fallthrough_0x4621dc;
    }
    ctx->pc = 0x4621DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4621E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621DCu;
        // 0x4621e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4621DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4621dc:
    ctx->pc = 0x4621E4u;
}

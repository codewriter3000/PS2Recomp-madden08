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

// Function: sub_00375040
// Address: 0x375040 - 0x375180
void sub_00375040_0x375040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00375040_0x375040");
#endif

    switch (ctx->pc) {
        case 0x375040u: goto label_375040;
        case 0x375044u: goto label_375044;
        case 0x375048u: goto label_375048;
        case 0x37504cu: goto label_37504c;
        case 0x375050u: goto label_375050;
        case 0x375054u: goto label_375054;
        case 0x375058u: goto label_375058;
        case 0x37505cu: goto label_37505c;
        case 0x375060u: goto label_375060;
        case 0x375064u: goto label_375064;
        case 0x375068u: goto label_375068;
        case 0x37506cu: goto label_37506c;
        case 0x375070u: goto label_375070;
        case 0x375074u: goto label_375074;
        case 0x375078u: goto label_375078;
        case 0x37507cu: goto label_37507c;
        case 0x375080u: goto label_375080;
        case 0x375084u: goto label_375084;
        case 0x375088u: goto label_375088;
        case 0x37508cu: goto label_37508c;
        case 0x375090u: goto label_375090;
        case 0x375094u: goto label_375094;
        case 0x375098u: goto label_375098;
        case 0x37509cu: goto label_37509c;
        case 0x3750a0u: goto label_3750a0;
        case 0x3750a4u: goto label_3750a4;
        case 0x3750a8u: goto label_3750a8;
        case 0x3750acu: goto label_3750ac;
        case 0x3750b0u: goto label_3750b0;
        case 0x3750b4u: goto label_3750b4;
        case 0x3750b8u: goto label_3750b8;
        case 0x3750bcu: goto label_3750bc;
        case 0x3750c0u: goto label_3750c0;
        case 0x3750c4u: goto label_3750c4;
        case 0x3750c8u: goto label_3750c8;
        case 0x3750ccu: goto label_3750cc;
        case 0x3750d0u: goto label_3750d0;
        case 0x3750d4u: goto label_3750d4;
        case 0x3750d8u: goto label_3750d8;
        case 0x3750dcu: goto label_3750dc;
        case 0x3750e0u: goto label_3750e0;
        case 0x3750e4u: goto label_3750e4;
        case 0x3750e8u: goto label_3750e8;
        case 0x3750ecu: goto label_3750ec;
        case 0x3750f0u: goto label_3750f0;
        case 0x3750f4u: goto label_3750f4;
        case 0x3750f8u: goto label_3750f8;
        case 0x3750fcu: goto label_3750fc;
        case 0x375100u: goto label_375100;
        case 0x375104u: goto label_375104;
        case 0x375108u: goto label_375108;
        case 0x37510cu: goto label_37510c;
        case 0x375110u: goto label_375110;
        case 0x375114u: goto label_375114;
        case 0x375118u: goto label_375118;
        case 0x37511cu: goto label_37511c;
        case 0x375120u: goto label_375120;
        case 0x375124u: goto label_375124;
        case 0x375128u: goto label_375128;
        case 0x37512cu: goto label_37512c;
        case 0x375130u: goto label_375130;
        case 0x375134u: goto label_375134;
        case 0x375138u: goto label_375138;
        case 0x37513cu: goto label_37513c;
        case 0x375140u: goto label_375140;
        case 0x375144u: goto label_375144;
        case 0x375148u: goto label_375148;
        case 0x37514cu: goto label_37514c;
        case 0x375150u: goto label_375150;
        case 0x375154u: goto label_375154;
        case 0x375158u: goto label_375158;
        case 0x37515cu: goto label_37515c;
        case 0x375160u: goto label_375160;
        case 0x375164u: goto label_375164;
        case 0x375168u: goto label_375168;
        case 0x37516cu: goto label_37516c;
        case 0x375170u: goto label_375170;
        case 0x375174u: goto label_375174;
        case 0x375178u: goto label_375178;
        case 0x37517cu: goto label_37517c;
        default: break;
    }

    ctx->pc = 0x375040u;

label_375040:
    // 0x375040: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x375040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_375044:
    // 0x375044: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x375044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_375048:
    // 0x375048: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x375048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37504c:
    // 0x37504c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37504cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375050:
    // 0x375050: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x375050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_375054:
    // 0x375054: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x375054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375058:
    // 0x375058: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x375058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37505c:
    // 0x37505c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37505cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_375060:
    // 0x375060: 0x26120024  addiu       $s2, $s0, 0x24
    ctx->pc = 0x375060u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_375064:
    // 0x375064: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x375064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_375068:
    // 0x375068: 0xc0dde96  jal         func_377A58
label_37506c:
    if (ctx->pc == 0x37506Cu) {
        ctx->pc = 0x37506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375068u;
        // 0x37506c: 0x26130038  addiu       $s3, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375070u;
        goto label_375070;
    }
    ctx->pc = 0x375068u;
    SET_GPR_U32(ctx, 31, 0x375070u);
    ctx->pc = 0x37506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375068u;
    // 0x37506c: 0x26130038  addiu       $s3, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377A58u, 0x375068u, 0x375070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375070u;
label_375070:
    // 0x375070: 0x26140040  addiu       $s4, $s0, 0x40
    ctx->pc = 0x375070u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_375074:
    // 0x375074: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x375074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_375078:
    // 0x375078: 0x2442c7e8  addiu       $v0, $v0, -0x3818
    ctx->pc = 0x375078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952936));
label_37507c:
    // 0x37507c: 0xc117194  jal         func_45C650
label_375080:
    if (ctx->pc == 0x375080u) {
        ctx->pc = 0x375080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37507Cu;
        // 0x375080: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375084u;
        goto label_375084;
    }
    ctx->pc = 0x37507Cu;
    SET_GPR_U32(ctx, 31, 0x375084u);
    ctx->pc = 0x375080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37507Cu;
    // 0x375080: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x37507Cu, 0x375084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375084u;
label_375084:
    // 0x375084: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375088:
    // 0x375088: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37508c:
    // 0x37508c: 0xc117ac4  jal         func_45EB10
label_375090:
    if (ctx->pc == 0x375090u) {
        ctx->pc = 0x375090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37508Cu;
        // 0x375090: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375094u;
        goto label_375094;
    }
    ctx->pc = 0x37508Cu;
    SET_GPR_U32(ctx, 31, 0x375094u);
    ctx->pc = 0x375090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37508Cu;
    // 0x375090: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x37508Cu, 0x375094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375094u;
label_375094:
    // 0x375094: 0xc1171dc  jal         func_45C770
label_375098:
    if (ctx->pc == 0x375098u) {
        ctx->pc = 0x37509Cu;
        goto label_37509c;
    }
    ctx->pc = 0x375094u;
    SET_GPR_U32(ctx, 31, 0x37509Cu);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x375094u, 0x37509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37509Cu;
label_37509c:
    // 0x37509c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37509cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3750a0:
    // 0x3750a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3750a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3750a4:
    // 0x3750a4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3750a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3750a8:
    // 0x3750a8: 0xa0f809  jalr        $a1
label_3750ac:
    if (ctx->pc == 0x3750ACu) {
        ctx->pc = 0x3750ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3750A8u;
        // 0x3750ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3750B0u;
        goto label_3750b0;
    }
    ctx->pc = 0x3750A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3750B0u);
        ctx->pc = 0x3750ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3750A8u;
        // 0x3750ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3750A8u, 0x3750B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3750B0u;
label_3750b0:
    // 0x3750b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3750b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3750b4:
    // 0x3750b4: 0xc115cd0  jal         func_457340
label_3750b8:
    if (ctx->pc == 0x3750B8u) {
        ctx->pc = 0x3750B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3750B4u;
        // 0x3750b8: 0x24510018  addiu       $s1, $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3750BCu;
        goto label_3750bc;
    }
    ctx->pc = 0x3750B4u;
    SET_GPR_U32(ctx, 31, 0x3750BCu);
    ctx->pc = 0x3750B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3750B4u;
    // 0x3750b8: 0x24510018  addiu       $s1, $v0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3750B4u, 0x3750BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3750BCu;
label_3750bc:
    // 0x3750bc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3750bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3750c0:
    // 0x3750c0: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x3750c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
label_3750c4:
    // 0x3750c4: 0xc117170  jal         func_45C5C0
label_3750c8:
    if (ctx->pc == 0x3750C8u) {
        ctx->pc = 0x3750C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3750C4u;
        // 0x3750c8: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3750CCu;
        goto label_3750cc;
    }
    ctx->pc = 0x3750C4u;
    SET_GPR_U32(ctx, 31, 0x3750CCu);
    ctx->pc = 0x3750C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3750C4u;
    // 0x3750c8: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3750C4u, 0x3750CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3750CCu;
label_3750cc:
    // 0x3750cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3750ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3750d0:
    // 0x3750d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3750d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3750d4:
    // 0x3750d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3750d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3750d8:
    // 0x3750d8: 0xc116ece  jal         func_45BB38
label_3750dc:
    if (ctx->pc == 0x3750DCu) {
        ctx->pc = 0x3750DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3750D8u;
        // 0x3750dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3750E0u;
        goto label_3750e0;
    }
    ctx->pc = 0x3750D8u;
    SET_GPR_U32(ctx, 31, 0x3750E0u);
    ctx->pc = 0x3750DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3750D8u;
    // 0x3750dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3750D8u, 0x3750E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3750E0u;
label_3750e0:
    // 0x3750e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3750e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3750e4:
    // 0x3750e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3750e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3750e8:
    // 0x3750e8: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x3750e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
label_3750ec:
    // 0x3750ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3750ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3750f0:
    // 0x3750f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3750f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3750f4:
    // 0x3750f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3750f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3750f8:
    // 0x3750f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3750f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3750fc:
    // 0x3750fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3750fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375100:
    // 0x375100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375104:
    // 0x375104: 0x3e00008  jr          $ra
label_375108:
    if (ctx->pc == 0x375108u) {
        ctx->pc = 0x375108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375104u;
        // 0x375108: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37510Cu;
        goto label_37510c;
    }
    ctx->pc = 0x375104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375104u;
        // 0x375108: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37510Cu;
label_37510c:
    // 0x37510c: 0x0  nop
    ctx->pc = 0x37510cu;
    // NOP
label_375110:
    // 0x375110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x375110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_375114:
    // 0x375114: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x375114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_375118:
    // 0x375118: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x375118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37511c:
    // 0x37511c: 0x2442c7e8  addiu       $v0, $v0, -0x3818
    ctx->pc = 0x37511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952936));
label_375120:
    // 0x375120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x375120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_375124:
    // 0x375124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x375124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375128:
    // 0x375128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x375128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37512c:
    // 0x37512c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37512cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375130:
    // 0x375130: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x375130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_375134:
    // 0x375134: 0x26240038  addiu       $a0, $s1, 0x38
    ctx->pc = 0x375134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_375138:
    // 0x375138: 0xc119db6  jal         func_4676D8
label_37513c:
    if (ctx->pc == 0x37513Cu) {
        ctx->pc = 0x37513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375138u;
        // 0x37513c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375140u;
        goto label_375140;
    }
    ctx->pc = 0x375138u;
    SET_GPR_U32(ctx, 31, 0x375140u);
    ctx->pc = 0x37513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375138u;
    // 0x37513c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4676D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4676D8u, 0x375138u, 0x375140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375140u;
label_375140:
    // 0x375140: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x375140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_375144:
    // 0x375144: 0xc117b14  jal         func_45EC50
label_375148:
    if (ctx->pc == 0x375148u) {
        ctx->pc = 0x375148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375144u;
        // 0x375148: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37514Cu;
        goto label_37514c;
    }
    ctx->pc = 0x375144u;
    SET_GPR_U32(ctx, 31, 0x37514Cu);
    ctx->pc = 0x375148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375144u;
    // 0x375148: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x375144u, 0x37514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37514Cu;
label_37514c:
    // 0x37514c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37514cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375150:
    // 0x375150: 0xc0ddeb6  jal         func_377AD8
label_375154:
    if (ctx->pc == 0x375154u) {
        ctx->pc = 0x375154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375150u;
        // 0x375154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375158u;
        goto label_375158;
    }
    ctx->pc = 0x375150u;
    SET_GPR_U32(ctx, 31, 0x375158u);
    ctx->pc = 0x375154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375150u;
    // 0x375154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377AD8u, 0x375150u, 0x375158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375158u;
label_375158:
    // 0x375158: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x375158u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_37515c:
    // 0x37515c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_375160:
    if (ctx->pc == 0x375160u) {
        ctx->pc = 0x375160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37515Cu;
        // 0x375160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375164u;
        goto label_375164;
    }
    ctx->pc = 0x37515Cu;
    {
        const bool branch_taken_0x37515c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x375160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37515Cu;
        // 0x375160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37515c) {
            ctx->pc = 0x375170u;
            goto label_375170;
        }
    }
    ctx->pc = 0x375164u;
label_375164:
    // 0x375164: 0xc115cfa  jal         func_4573E8
label_375168:
    if (ctx->pc == 0x375168u) {
        ctx->pc = 0x375168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375164u;
        // 0x375168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37516Cu;
        goto label_37516c;
    }
    ctx->pc = 0x375164u;
    SET_GPR_U32(ctx, 31, 0x37516Cu);
    ctx->pc = 0x375168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375164u;
    // 0x375168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x375164u, 0x37516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37516Cu;
label_37516c:
    // 0x37516c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37516cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_375170:
    // 0x375170: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x375170u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375174:
    // 0x375174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375178:
    // 0x375178: 0x3e00008  jr          $ra
label_37517c:
    if (ctx->pc == 0x37517Cu) {
        ctx->pc = 0x37517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375178u;
        // 0x37517c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375180u;
        goto label_fallthrough_0x375178;
    }
    ctx->pc = 0x375178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375178u;
        // 0x37517c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x375178:
    ctx->pc = 0x375180u;
}

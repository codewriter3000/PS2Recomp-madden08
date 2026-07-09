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

// Function: sub_006790F8
// Address: 0x6790f8 - 0x6793d0
void sub_006790F8_0x6790f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006790F8_0x6790f8");
#endif

    switch (ctx->pc) {
        case 0x679158u: goto label_679158;
        case 0x679160u: goto label_679160;
        case 0x679174u: goto label_679174;
        case 0x679188u: goto label_679188;
        case 0x6791acu: goto label_6791ac;
        case 0x6791c8u: goto label_6791c8;
        case 0x6791ecu: goto label_6791ec;
        case 0x6791f8u: goto label_6791f8;
        case 0x679214u: goto label_679214;
        case 0x679228u: goto label_679228;
        case 0x67924cu: goto label_67924c;
        case 0x679254u: goto label_679254;
        case 0x679264u: goto label_679264;
        case 0x679280u: goto label_679280;
        case 0x679288u: goto label_679288;
        case 0x679290u: goto label_679290;
        case 0x6792b4u: goto label_6792b4;
        case 0x6792bcu: goto label_6792bc;
        case 0x6792e4u: goto label_6792e4;
        case 0x67931cu: goto label_67931c;
        case 0x679340u: goto label_679340;
        case 0x679354u: goto label_679354;
        case 0x679378u: goto label_679378;
        case 0x6793b0u: goto label_6793b0;
        default: break;
    }

    ctx->pc = 0x6790f8u;

    // 0x6790f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6790f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6790fc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6790fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x679100: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x679100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679104: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x679104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x679108: 0x2623fff0  addiu       $v1, $s1, -0x10
    ctx->pc = 0x679108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    // 0x67910c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x67910cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x679110: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x679110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x679114: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x679114u;
    {
        const bool branch_taken_0x679114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x679118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679114u;
        // 0x679118: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679114) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x67911Cu;
    // 0x67911c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x67911cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x679120: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x679120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x679124: 0x24427c70  addiu       $v0, $v0, 0x7C70
    ctx->pc = 0x679124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31856));
    // 0x679128: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x679128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67912c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x67912cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x679130: 0x800008  jr          $a0
    ctx->pc = 0x679130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x679138u: goto label_679138;
            case 0x6791D0u: goto label_6791d0;
            case 0x679200u: goto label_679200;
            case 0x679230u: goto label_679230;
            case 0x67925Cu: goto label_67925c;
            case 0x67926Cu: goto label_67926c;
            case 0x6792A4u: goto label_6792a4;
            case 0x6792B4u: goto label_6792b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679130u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x679138u;
label_679138:
    // 0x679138: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x679138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67913c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x67913cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x679140: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679144: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x679144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x679148: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x679148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x67914c: 0x24a57ab0  addiu       $a1, $a1, 0x7AB0
    ctx->pc = 0x67914cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31408));
    // 0x679150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679150u;
    SET_GPR_U32(ctx, 31, 0x679158u);
    ctx->pc = 0x679154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679150u;
    // 0x679154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679150u, 0x679158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679158u;
label_679158:
    // 0x679158: 0xc087eb2  jal         func_21FAC8
    ctx->pc = 0x679158u;
    SET_GPR_U32(ctx, 31, 0x679160u);
    ctx->pc = 0x21FAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FAC8u, 0x679158u, 0x679160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679160u;
label_679160:
    // 0x679160: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679164: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x679164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x679168: 0x24a57ac8  addiu       $a1, $a1, 0x7AC8
    ctx->pc = 0x679168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31432));
    // 0x67916c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67916Cu;
    SET_GPR_U32(ctx, 31, 0x679174u);
    ctx->pc = 0x679170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67916Cu;
    // 0x679170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67916Cu, 0x679174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679174u;
label_679174:
    // 0x679174: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67917c: 0x24a57af0  addiu       $a1, $a1, 0x7AF0
    ctx->pc = 0x67917cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31472));
    // 0x679180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679180u;
    SET_GPR_U32(ctx, 31, 0x679188u);
    ctx->pc = 0x679184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679180u;
    // 0x679184: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679180u, 0x679188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679188u;
label_679188:
    // 0x679188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x679188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67918c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x67918cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x679190: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x679190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x679194: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x679194u;
    {
        const bool branch_taken_0x679194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x679194) {
            ctx->pc = 0x6791B0u;
            goto label_6791b0;
        }
    }
    ctx->pc = 0x67919Cu;
    // 0x67919c: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
    ctx->pc = 0x67919Cu;
    {
        const bool branch_taken_0x67919c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x67919c) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x6791A4u;
    // 0x6791a4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6791A4u;
    SET_GPR_U32(ctx, 31, 0x6791ACu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6791A4u, 0x6791ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6791ACu;
label_6791ac:
    // 0x6791ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6791acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6791b0:
    // 0x6791b0: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6791B0u;
    {
        const bool branch_taken_0x6791b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6791B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6791B0u;
        // 0x6791b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6791b0) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x6791B8u;
    // 0x6791b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6791b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6791bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6791bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6791c0: 0xc19ea40  jal         func_67A900
    ctx->pc = 0x6791C0u;
    SET_GPR_U32(ctx, 31, 0x6791C8u);
    ctx->pc = 0x6791C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6791C0u;
    // 0x6791c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A900u, 0x6791C0u, 0x6791C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6791C8u;
label_6791c8:
    // 0x6791c8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x6791C8u;
    {
        const bool branch_taken_0x6791c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6791c8) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x6791D0u;
label_6791d0:
    // 0x6791d0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6791d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6791d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6791d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6791d8: 0x24a57ac8  addiu       $a1, $a1, 0x7AC8
    ctx->pc = 0x6791d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31432));
    // 0x6791dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6791dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6791e0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6791e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6791e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6791E4u;
    SET_GPR_U32(ctx, 31, 0x6791ECu);
    ctx->pc = 0x6791E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6791E4u;
    // 0x6791e8: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6791E4u, 0x6791ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6791ECu;
label_6791ec:
    // 0x6791ec: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x6791ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x6791f0: 0xc087cc4  jal         func_21F310
    ctx->pc = 0x6791F0u;
    SET_GPR_U32(ctx, 31, 0x6791F8u);
    ctx->pc = 0x6791F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6791F0u;
    // 0x6791f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F310u, 0x6791F0u, 0x6791F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6791F8u;
label_6791f8:
    // 0x6791f8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6791F8u;
    {
        const bool branch_taken_0x6791f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6791f8) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x679200u;
label_679200:
    // 0x679200: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679208: 0x24a57b18  addiu       $a1, $a1, 0x7B18
    ctx->pc = 0x679208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31512));
    // 0x67920c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67920Cu;
    SET_GPR_U32(ctx, 31, 0x679214u);
    ctx->pc = 0x679210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67920Cu;
    // 0x679210: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67920Cu, 0x679214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679214u;
label_679214:
    // 0x679214: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x679214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x679218: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x679218u;
    {
        const bool branch_taken_0x679218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x679218) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x679220u;
    // 0x679220: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x679220u;
    SET_GPR_U32(ctx, 31, 0x679228u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x679220u, 0x679228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679228u;
label_679228:
    // 0x679228: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x679228u;
    {
        const bool branch_taken_0x679228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x679228) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x679230u;
label_679230:
    // 0x679230: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679238: 0x24a57b40  addiu       $a1, $a1, 0x7B40
    ctx->pc = 0x679238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31552));
    // 0x67923c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67923cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679240: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x679240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x679244: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679244u;
    SET_GPR_U32(ctx, 31, 0x67924Cu);
    ctx->pc = 0x679248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679244u;
    // 0x679248: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679244u, 0x67924Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67924Cu;
label_67924c:
    // 0x67924c: 0xc0885c4  jal         func_221710
    ctx->pc = 0x67924Cu;
    SET_GPR_U32(ctx, 31, 0x679254u);
    ctx->pc = 0x221710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221710u, 0x67924Cu, 0x679254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679254u;
label_679254:
    // 0x679254: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x679254u;
    {
        const bool branch_taken_0x679254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x679254) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x67925Cu;
label_67925c:
    // 0x67925c: 0xc089652  jal         func_225948
    ctx->pc = 0x67925Cu;
    SET_GPR_U32(ctx, 31, 0x679264u);
    ctx->pc = 0x225948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225948u, 0x67925Cu, 0x679264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679264u;
label_679264:
    // 0x679264: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x679264u;
    {
        const bool branch_taken_0x679264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x679264) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x67926Cu;
label_67926c:
    // 0x67926c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x67926cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x679270: 0x27b00001  addiu       $s0, $sp, 0x1
    ctx->pc = 0x679270u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x679274: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x679274u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x679278: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x679278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67927c: 0x0  nop
    ctx->pc = 0x67927cu;
    // NOP
label_679280:
    // 0x679280: 0xc078dcc  jal         func_1E3730
    ctx->pc = 0x679280u;
    SET_GPR_U32(ctx, 31, 0x679288u);
    ctx->pc = 0x679284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679280u;
    // 0x679284: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3730u, 0x679280u, 0x679288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679288u;
label_679288:
    // 0x679288: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x679288u;
    SET_GPR_U32(ctx, 31, 0x679290u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x679288u, 0x679290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679290u;
label_679290:
    // 0x679290: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x679290u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x679294: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x679294u;
    {
        const bool branch_taken_0x679294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x679298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679294u;
        // 0x679298: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679294) {
            ctx->pc = 0x679280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_679280;
        }
    }
    ctx->pc = 0x67929Cu;
    // 0x67929c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67929Cu;
    {
        const bool branch_taken_0x67929c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67929c) {
            ctx->pc = 0x6792B4u;
            goto label_6792b4;
        }
    }
    ctx->pc = 0x6792A4u;
label_6792a4:
    // 0x6792a4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x6792a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6792a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6792a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6792ac: 0xc072488  jal         func_1C9220
    ctx->pc = 0x6792ACu;
    SET_GPR_U32(ctx, 31, 0x6792B4u);
    ctx->pc = 0x6792B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6792ACu;
    // 0x6792b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9220u, 0x6792ACu, 0x6792B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6792B4u;
label_6792b4:
    // 0x6792b4: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x6792B4u;
    SET_GPR_U32(ctx, 31, 0x6792BCu);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x6792B4u, 0x6792BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6792BCu;
label_6792bc:
    // 0x6792bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6792bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6792c0: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6792C0u;
    {
        const bool branch_taken_0x6792c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6792C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6792C0u;
        // 0x6792c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6792c0) {
            ctx->pc = 0x6793B4u;
            goto label_6793b4;
        }
    }
    ctx->pc = 0x6792C8u;
    // 0x6792c8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6792c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6792cc: 0x12220038  beq         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x6792CCu;
    {
        const bool branch_taken_0x6792cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6792D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6792CCu;
        // 0x6792d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6792cc) {
            ctx->pc = 0x6793B0u;
            goto label_6793b0;
        }
    }
    ctx->pc = 0x6792D4u;
    // 0x6792d4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6792d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6792d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6792d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6792dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6792DCu;
    SET_GPR_U32(ctx, 31, 0x6792E4u);
    ctx->pc = 0x6792E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6792DCu;
    // 0x6792e0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6792DCu, 0x6792E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6792E4u;
label_6792e4:
    // 0x6792e4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x6792e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6792e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6792e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6792ec: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x6792ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x6792f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6792f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6792f4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6792f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6792f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6792f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6792fc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6792fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x679300: 0x24a57b80  addiu       $a1, $a1, 0x7B80
    ctx->pc = 0x679300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31616));
    // 0x679304: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x679304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x679308: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x679308u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67930c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67930cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679310: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x679310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679314: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679314u;
    SET_GPR_U32(ctx, 31, 0x67931Cu);
    ctx->pc = 0x679318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679314u;
    // 0x679318: 0x2408001f  addiu       $t0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679314u, 0x67931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67931Cu;
label_67931c:
    // 0x67931c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67931cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679320: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x679320u;
    {
        const bool branch_taken_0x679320 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x679324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679320u;
        // 0x679324: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679320) {
            ctx->pc = 0x679380u;
            goto label_679380;
        }
    }
    ctx->pc = 0x679328u;
    // 0x679328: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67932c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67932cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679330: 0x24a57c18  addiu       $a1, $a1, 0x7C18
    ctx->pc = 0x679330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31768));
    // 0x679334: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x679334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679338: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679338u;
    SET_GPR_U32(ctx, 31, 0x679340u);
    ctx->pc = 0x67933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679338u;
    // 0x67933c: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679338u, 0x679340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679340u;
label_679340:
    // 0x679340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x679340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679344: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x679344u;
    {
        const bool branch_taken_0x679344 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x679348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679344u;
        // 0x679348: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679344) {
            ctx->pc = 0x6793A0u;
            goto label_6793a0;
        }
    }
    ctx->pc = 0x67934Cu;
    // 0x67934c: 0xc19e5c0  jal         func_679700
    ctx->pc = 0x67934Cu;
    SET_GPR_U32(ctx, 31, 0x679354u);
    ctx->pc = 0x679350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67934Cu;
    // 0x679350: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679700u, 0x67934Cu, 0x679354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679354u;
label_679354:
    // 0x679354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x679354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679358: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x679358u;
    {
        const bool branch_taken_0x679358 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679358u;
        // 0x67935c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679358) {
            ctx->pc = 0x6793A0u;
            goto label_6793a0;
        }
    }
    ctx->pc = 0x679360u;
    // 0x679360: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679364: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x679364u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x679368: 0x24a57c38  addiu       $a1, $a1, 0x7C38
    ctx->pc = 0x679368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31800));
    // 0x67936c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67936cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679370: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x679370u;
    SET_GPR_U32(ctx, 31, 0x679378u);
    ctx->pc = 0x679374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679370u;
    // 0x679374: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x679370u, 0x679378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679378u;
label_679378:
    // 0x679378: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x679378u;
    {
        const bool branch_taken_0x679378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679378u;
        // 0x67937c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679378) {
            ctx->pc = 0x67939Cu;
            goto label_67939c;
        }
    }
    ctx->pc = 0x679380u;
label_679380:
    // 0x679380: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x679380u;
    {
        const bool branch_taken_0x679380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x679384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679380u;
        // 0x679384: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679380) {
            ctx->pc = 0x679398u;
            goto label_679398;
        }
    }
    ctx->pc = 0x679388u;
    // 0x679388: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x679388u;
    {
        const bool branch_taken_0x679388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67938Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679388u;
        // 0x67938c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679388) {
            ctx->pc = 0x679398u;
            goto label_679398;
        }
    }
    ctx->pc = 0x679390u;
    // 0x679390: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x679390u;
    {
        const bool branch_taken_0x679390 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x679394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679390u;
        // 0x679394: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679390) {
            ctx->pc = 0x6793A0u;
            goto label_6793a0;
        }
    }
    ctx->pc = 0x679398u;
label_679398:
    // 0x679398: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x679398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67939c:
    // 0x67939c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x67939cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6793a0:
    // 0x6793a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6793A0u;
    {
        const bool branch_taken_0x6793a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6793A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6793A0u;
        // 0x6793a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6793a0) {
            ctx->pc = 0x6793B4u;
            goto label_6793b4;
        }
    }
    ctx->pc = 0x6793A8u;
    // 0x6793a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6793A8u;
    SET_GPR_U32(ctx, 31, 0x6793B0u);
    ctx->pc = 0x6793ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6793A8u;
    // 0x6793ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6793A8u, 0x6793B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6793B0u;
label_6793b0:
    // 0x6793b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6793b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6793b4:
    // 0x6793b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6793b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6793b8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6793b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6793bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6793bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6793c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6793c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6793c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6793C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6793C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6793C4u;
        // 0x6793c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6793C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6793CCu;
    // 0x6793cc: 0x0  nop
    ctx->pc = 0x6793ccu;
    // NOP
}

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

// Function: FUN_002281a0
// Address: 0x2281a0 - 0x228428
void FUN_002281a0_0x2281a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002281a0_0x2281a0");
#endif

    switch (ctx->pc) {
        case 0x2281e4u: goto label_2281e4;
        case 0x2281f8u: goto label_2281f8;
        case 0x22820cu: goto label_22820c;
        case 0x228234u: goto label_228234;
        case 0x22825cu: goto label_22825c;
        case 0x228284u: goto label_228284;
        case 0x22830cu: goto label_22830c;
        case 0x228338u: goto label_228338;
        case 0x228370u: goto label_228370;
        case 0x2283a0u: goto label_2283a0;
        case 0x2283d4u: goto label_2283d4;
        case 0x22840cu: goto label_22840c;
        case 0x228414u: goto label_228414;
        default: break;
    }

    ctx->pc = 0x2281a0u;

    // 0x2281a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2281a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2281a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2281a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2281a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2281a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2281ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2281acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2281b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2281b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2281b4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2281b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2281b8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2281b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2281bc: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2281bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2281c0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2281c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2281c4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2281c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2281c8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2281c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2281cc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2281ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2281d0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2281d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2281d4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2281d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2281d8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x2281d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x2281dc: 0xc089d68  jal         func_2275A0
    ctx->pc = 0x2281DCu;
    SET_GPR_U32(ctx, 31, 0x2281E4u);
    ctx->pc = 0x2281E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2281DCu;
    // 0x2281e0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275A0u, 0x2281DCu, 0x2281E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2281E4u;
label_2281e4:
    // 0x2281e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2281e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2281e8: 0x14800055  bnez        $a0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2281E8u;
    {
        const bool branch_taken_0x2281e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2281ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2281E8u;
        // 0x2281ec: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2281e8) {
            ctx->pc = 0x228340u;
            goto label_228340;
        }
    }
    ctx->pc = 0x2281F0u;
    // 0x2281f0: 0xc089dc4  jal         func_227710
    ctx->pc = 0x2281F0u;
    SET_GPR_U32(ctx, 31, 0x2281F8u);
    ctx->pc = 0x2281F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2281F0u;
    // 0x2281f4: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227710u, 0x2281F0u, 0x2281F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2281F8u;
label_2281f8:
    // 0x2281f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2281f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2281fc: 0x14800050  bnez        $a0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2281FCu;
    {
        const bool branch_taken_0x2281fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2281FCu;
        // 0x228200: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2281fc) {
            ctx->pc = 0x228340u;
            goto label_228340;
        }
    }
    ctx->pc = 0x228204u;
    // 0x228204: 0xc089dd8  jal         func_227760
    ctx->pc = 0x228204u;
    SET_GPR_U32(ctx, 31, 0x22820Cu);
    ctx->pc = 0x228208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228204u;
    // 0x228208: 0x27a40018  addiu       $a0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227760u, 0x228204u, 0x22820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22820Cu;
label_22820c:
    // 0x22820c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22820cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228210: 0x1480004b  bnez        $a0, . + 4 + (0x4B << 2)
    ctx->pc = 0x228210u;
    {
        const bool branch_taken_0x228210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228210u;
        // 0x228214: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228210) {
            ctx->pc = 0x228340u;
            goto label_228340;
        }
    }
    ctx->pc = 0x228218u;
    // 0x228218: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228218u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22821c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x22821cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x228220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228224: 0x24a557f8  addiu       $a1, $a1, 0x57F8
    ctx->pc = 0x228224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22520));
    // 0x228228: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x228228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x22822c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22822Cu;
    SET_GPR_U32(ctx, 31, 0x228234u);
    ctx->pc = 0x228230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22822Cu;
    // 0x228230: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22822Cu, 0x228234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228234u;
label_228234:
    // 0x228234: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228238: 0x14800041  bnez        $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x228238u;
    {
        const bool branch_taken_0x228238 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228238u;
        // 0x22823c: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228238) {
            ctx->pc = 0x228340u;
            goto label_228340;
        }
    }
    ctx->pc = 0x228240u;
    // 0x228240: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228244: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x228244u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x228248: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22824c: 0x24a55840  addiu       $a1, $a1, 0x5840
    ctx->pc = 0x22824cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22592));
    // 0x228250: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x228250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x228254: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228254u;
    SET_GPR_U32(ctx, 31, 0x22825Cu);
    ctx->pc = 0x228258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228254u;
    // 0x228258: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228254u, 0x22825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22825Cu;
label_22825c:
    // 0x22825c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22825cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228260: 0x14800037  bnez        $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x228260u;
    {
        const bool branch_taken_0x228260 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228260u;
        // 0x228264: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228260) {
            ctx->pc = 0x228340u;
            goto label_228340;
        }
    }
    ctx->pc = 0x228268u;
    // 0x228268: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22826c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x22826cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x228270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228274: 0x24a55888  addiu       $a1, $a1, 0x5888
    ctx->pc = 0x228274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22664));
    // 0x228278: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x228278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x22827c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22827Cu;
    SET_GPR_U32(ctx, 31, 0x228284u);
    ctx->pc = 0x228280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22827Cu;
    // 0x228280: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22827Cu, 0x228284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228284u;
label_228284:
    // 0x228284: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228288: 0x1480002d  bnez        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x228288u;
    {
        const bool branch_taken_0x228288 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228288u;
        // 0x22828c: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228288) {
            ctx->pc = 0x228340u;
            goto label_228340;
        }
    }
    ctx->pc = 0x228290u;
    // 0x228290: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x228290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228294: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x228294u;
    {
        const bool branch_taken_0x228294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228294u;
        // 0x228298: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228294) {
            ctx->pc = 0x2282A8u;
            goto label_2282a8;
        }
    }
    ctx->pc = 0x22829Cu;
    // 0x22829c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x22829cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2282a0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x2282a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x2282a4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2282a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2282a8:
    // 0x2282a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2282a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2282ac: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x2282acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2282b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2282B0u;
    {
        const bool branch_taken_0x2282b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2282b0) {
            ctx->pc = 0x2282B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2282B0u;
            // 0x2282b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2282B8u;
            goto label_2282b8;
        }
    }
    ctx->pc = 0x2282B8u;
label_2282b8:
    // 0x2282b8: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x2282b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2282bc: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x2282bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2282c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2282c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2282c4: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x2282c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2282c8: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x2282c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2282cc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2282ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2282d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2282d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2282d4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2282d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2282d8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2282d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2282dc: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x2282dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2282e0: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x2282e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2282e4: 0x223001b  divu        $zero, $s1, $v1
    ctx->pc = 0x2282e4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x2282e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2282e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2282ec: 0x24a558d0  addiu       $a1, $a1, 0x58D0
    ctx->pc = 0x2282ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22736));
    // 0x2282f0: 0x1812  mflo        $v1
    ctx->pc = 0x2282f0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2282f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2282f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2282f8: 0x66001a  div         $zero, $v1, $a2
    ctx->pc = 0x2282f8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2282fc: 0x1812  mflo        $v1
    ctx->pc = 0x2282fcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x228300: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x228300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x228304: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228304u;
    SET_GPR_U32(ctx, 31, 0x22830Cu);
    ctx->pc = 0x228308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228304u;
    // 0x228308: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228304u, 0x22830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22830Cu;
label_22830c:
    // 0x22830c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22830cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228310: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x228310u;
    {
        const bool branch_taken_0x228310 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228310u;
        // 0x228314: 0x93b00010  lbu         $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228310) {
            ctx->pc = 0x228340u;
            goto label_228340;
        }
    }
    ctx->pc = 0x228318u;
    // 0x228318: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228318u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22831c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22831cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228320: 0x24a55900  addiu       $a1, $a1, 0x5900
    ctx->pc = 0x228320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22784));
    // 0x228324: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x228324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x228328: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x228328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x22832c: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x22832cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x228330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228330u;
    SET_GPR_U32(ctx, 31, 0x228338u);
    ctx->pc = 0x228334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228330u;
    // 0x228334: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228330u, 0x228338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228338u;
label_228338:
    // 0x228338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22833c: 0x93b00010  lbu         $s0, 0x10($sp)
    ctx->pc = 0x22833cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_228340:
    // 0x228340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228344: 0x16020031  bne         $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x228344u;
    {
        const bool branch_taken_0x228344 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x228344) {
            ctx->pc = 0x22840Cu;
            goto label_22840c;
        }
    }
    ctx->pc = 0x22834Cu;
    // 0x22834c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x22834Cu;
    {
        const bool branch_taken_0x22834c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22834Cu;
        // 0x228350: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22834c) {
            ctx->pc = 0x228378u;
            goto label_228378;
        }
    }
    ctx->pc = 0x228354u;
    // 0x228354: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x228354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x228358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22835c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x22835cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x228360: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x228360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228364: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x228364u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228368: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x228368u;
    SET_GPR_U32(ctx, 31, 0x228370u);
    ctx->pc = 0x22836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228368u;
    // 0x22836c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x228368u, 0x228370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228370u;
label_228370:
    // 0x228370: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228374: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x228374u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_228378:
    // 0x228378: 0x14500024  bne         $v0, $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x228378u;
    {
        const bool branch_taken_0x228378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x228378) {
            ctx->pc = 0x22840Cu;
            goto label_22840c;
        }
    }
    ctx->pc = 0x228380u;
    // 0x228380: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x228380u;
    {
        const bool branch_taken_0x228380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x228384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228380u;
        // 0x228384: 0x93a30010  lbu         $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228380) {
            ctx->pc = 0x2283A8u;
            goto label_2283a8;
        }
    }
    ctx->pc = 0x228388u;
    // 0x228388: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x228388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x22838c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x22838cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x228390: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x228390u;
    {
        const bool branch_taken_0x228390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228390u;
        // 0x228394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228390) {
            ctx->pc = 0x2283ACu;
            goto label_2283ac;
        }
    }
    ctx->pc = 0x228398u;
    // 0x228398: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x228398u;
    SET_GPR_U32(ctx, 31, 0x2283A0u);
    ctx->pc = 0x22839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228398u;
    // 0x22839c: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x228398u, 0x2283A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2283A0u;
label_2283a0:
    // 0x2283a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2283a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2283a4: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x2283a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_2283a8:
    // 0x2283a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2283a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2283ac:
    // 0x2283ac: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2283ACu;
    {
        const bool branch_taken_0x2283ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2283ac) {
            ctx->pc = 0x22840Cu;
            goto label_22840c;
        }
    }
    ctx->pc = 0x2283B4u;
    // 0x2283b4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2283B4u;
    {
        const bool branch_taken_0x2283b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2283B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283B4u;
        // 0x2283b8: 0x93a30010  lbu         $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2283b4) {
            ctx->pc = 0x2283DCu;
            goto label_2283dc;
        }
    }
    ctx->pc = 0x2283BCu;
    // 0x2283bc: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x2283bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2283c0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2283c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2283c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2283C4u;
    {
        const bool branch_taken_0x2283c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2283C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283C4u;
        // 0x2283c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2283c4) {
            ctx->pc = 0x2283E0u;
            goto label_2283e0;
        }
    }
    ctx->pc = 0x2283CCu;
    // 0x2283cc: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x2283CCu;
    SET_GPR_U32(ctx, 31, 0x2283D4u);
    ctx->pc = 0x2283D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2283CCu;
    // 0x2283d0: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x2283CCu, 0x2283D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2283D4u;
label_2283d4:
    // 0x2283d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2283d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2283d8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x2283d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_2283dc:
    // 0x2283dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2283dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2283e0:
    // 0x2283e0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2283E0u;
    {
        const bool branch_taken_0x2283e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2283e0) {
            ctx->pc = 0x22840Cu;
            goto label_22840c;
        }
    }
    ctx->pc = 0x2283E8u;
    // 0x2283e8: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2283E8u;
    {
        const bool branch_taken_0x2283e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2283ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283E8u;
        // 0x2283ec: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2283e8) {
            ctx->pc = 0x22840Cu;
            goto label_22840c;
        }
    }
    ctx->pc = 0x2283F0u;
    // 0x2283f0: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x2283f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x2283f4: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x2283f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2283f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2283f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2283fc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2283fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x228400: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x228400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x228404: 0xc197a10  jal         func_65E840
    ctx->pc = 0x228404u;
    SET_GPR_U32(ctx, 31, 0x22840Cu);
    ctx->pc = 0x228408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228404u;
    // 0x228408: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x228404u, 0x22840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22840Cu;
label_22840c:
    // 0x22840c: 0xc089d94  jal         func_227650
    ctx->pc = 0x22840Cu;
    SET_GPR_U32(ctx, 31, 0x228414u);
    ctx->pc = 0x227650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227650u, 0x22840Cu, 0x228414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228414u;
label_228414:
    // 0x228414: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x228414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x228418: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x228418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22841c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22841cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228420: 0x3e00008  jr          $ra
    ctx->pc = 0x228420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228420u;
        // 0x228424: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228428u;
}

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

// Function: FUN_003d4328
// Address: 0x3d4328 - 0x3d4428
void FUN_003d4328_0x3d4328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4328_0x3d4328");
#endif

    switch (ctx->pc) {
        case 0x3d437cu: goto label_3d437c;
        case 0x3d43ccu: goto label_3d43cc;
        case 0x3d43e4u: goto label_3d43e4;
        default: break;
    }

    ctx->pc = 0x3d4328u;

    // 0x3d4328: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d4328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d432c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d432cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d4330: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d4330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d4334: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d4334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4338: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d4338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d433c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d433cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4340: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d4340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d4344: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3d4344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4348: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d4348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d434c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3d434cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4350: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d4350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d4354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d4358: 0x8e234010  lw          $v1, 0x4010($s1)
    ctx->pc = 0x3d4358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16400)));
    // 0x3d435c: 0x8e22400c  lw          $v0, 0x400C($s1)
    ctx->pc = 0x3d435cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16396)));
    // 0x3d4360: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3D4360u;
    {
        const bool branch_taken_0x3d4360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4360u;
        // 0x3d4364: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4360) {
            ctx->pc = 0x3D438Cu;
            goto label_3d438c;
        }
    }
    ctx->pc = 0x3D4368u;
    // 0x3d4368: 0x8e224004  lw          $v0, 0x4004($s1)
    ctx->pc = 0x3d4368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16388)));
    // 0x3d436c: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D436Cu;
    {
        const bool branch_taken_0x3d436c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d436c) {
            ctx->pc = 0x3D4370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D436Cu;
            // 0x3d4370: 0x8e22400c  lw          $v0, 0x400C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D4384u;
            goto label_3d4384;
        }
    }
    ctx->pc = 0x3D4374u;
    // 0x3d4374: 0xc0f51e0  jal         func_3D4780
    ctx->pc = 0x3D4374u;
    SET_GPR_U32(ctx, 31, 0x3D437Cu);
    ctx->pc = 0x3D4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4780u, 0x3D4374u, 0x3D437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D437Cu;
label_3d437c:
    // 0x3d437c: 0x8e234010  lw          $v1, 0x4010($s1)
    ctx->pc = 0x3d437cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16400)));
    // 0x3d4380: 0x8e22400c  lw          $v0, 0x400C($s1)
    ctx->pc = 0x3d4380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16396)));
label_3d4384:
    // 0x3d4384: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3D4384u;
    {
        const bool branch_taken_0x3d4384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4384u;
        // 0x3d4388: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4384) {
            ctx->pc = 0x3D4404u;
            goto label_3d4404;
        }
    }
    ctx->pc = 0x3D438Cu;
label_3d438c:
    // 0x3d438c: 0x8e304010  lw          $s0, 0x4010($s1)
    ctx->pc = 0x3d438cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16400)));
    // 0x3d4390: 0x8e224004  lw          $v0, 0x4004($s1)
    ctx->pc = 0x3d4390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16388)));
    // 0x3d4394: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D4394u;
    {
        const bool branch_taken_0x3d4394 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4394u;
        // 0x3d4398: 0x108200  sll         $s0, $s0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4394) {
            ctx->pc = 0x3D43A4u;
            goto label_3d43a4;
        }
    }
    ctx->pc = 0x3D439Cu;
    // 0x3d439c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x3D439Cu;
    {
        const bool branch_taken_0x3d439c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D43A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D439Cu;
        // 0x3d43a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d439c) {
            ctx->pc = 0x3D4404u;
            goto label_3d4404;
        }
    }
    ctx->pc = 0x3D43A4u;
label_3d43a4:
    // 0x3d43a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d43a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d43a8: 0x26022004  addiu       $v0, $s0, 0x2004
    ctx->pc = 0x3d43a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8196));
    // 0x3d43ac: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3d43acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3d43b0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3d43b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3d43b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3d43b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3d43b8: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x3d43b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3d43bc: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x3d43bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3d43c0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x3d43c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x3d43c4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3D43C4u;
    SET_GPR_U32(ctx, 31, 0x3D43CCu);
    ctx->pc = 0x3D43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D43C4u;
    // 0x3d43c8: 0x90460000  lbu         $a2, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D43C4u, 0x3D43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D43CCu;
label_3d43cc:
    // 0x3d43cc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x3d43ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d43d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d43d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d43d4: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x3d43d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d43d8: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x3d43d8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x3d43dc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3D43DCu;
    SET_GPR_U32(ctx, 31, 0x3D43E4u);
    ctx->pc = 0x3D43E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D43DCu;
    // 0x3d43e0: 0x92060000  lbu         $a2, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3D43DCu, 0x3D43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D43E4u;
label_3d43e4:
    // 0x3d43e4: 0x8e234010  lw          $v1, 0x4010($s1)
    ctx->pc = 0x3d43e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16400)));
    // 0x3d43e8: 0x8e244018  lw          $a0, 0x4018($s1)
    ctx->pc = 0x3d43e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16408)));
    // 0x3d43ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3d43ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3d43f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3d43f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3d43f4: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x3d43f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x3d43f8: 0xae234010  sw          $v1, 0x4010($s1)
    ctx->pc = 0x3d43f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16400), GPR_U32(ctx, 3));
    // 0x3d43fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3d43fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4400: 0xae244018  sw          $a0, 0x4018($s1)
    ctx->pc = 0x3d4400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16408), GPR_U32(ctx, 4));
label_3d4404:
    // 0x3d4404: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d4404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d4408: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d4408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d440c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d440cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4410: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d4410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4414: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d4414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4418: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d4418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d441c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d441cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d4420: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4420u;
        // 0x3d4424: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4428u;
}

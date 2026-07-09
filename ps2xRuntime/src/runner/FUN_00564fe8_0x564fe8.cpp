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

// Function: FUN_00564fe8
// Address: 0x564fe8 - 0x565288
void FUN_00564fe8_0x564fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00564fe8_0x564fe8");
#endif

    switch (ctx->pc) {
        case 0x565050u: goto label_565050;
        case 0x56506cu: goto label_56506c;
        case 0x565088u: goto label_565088;
        case 0x5650a4u: goto label_5650a4;
        case 0x5650b4u: goto label_5650b4;
        case 0x5650bcu: goto label_5650bc;
        case 0x5650d0u: goto label_5650d0;
        case 0x5650d8u: goto label_5650d8;
        case 0x5650e4u: goto label_5650e4;
        case 0x5650f8u: goto label_5650f8;
        case 0x565104u: goto label_565104;
        case 0x565134u: goto label_565134;
        case 0x565148u: goto label_565148;
        case 0x565158u: goto label_565158;
        case 0x565160u: goto label_565160;
        case 0x565174u: goto label_565174;
        case 0x56517cu: goto label_56517c;
        case 0x565188u: goto label_565188;
        case 0x56519cu: goto label_56519c;
        case 0x5651a8u: goto label_5651a8;
        case 0x5651d8u: goto label_5651d8;
        case 0x5651e8u: goto label_5651e8;
        case 0x5651fcu: goto label_5651fc;
        case 0x56520cu: goto label_56520c;
        case 0x56521cu: goto label_56521c;
        case 0x565234u: goto label_565234;
        case 0x565244u: goto label_565244;
        case 0x565254u: goto label_565254;
        case 0x565268u: goto label_565268;
        default: break;
    }

    ctx->pc = 0x564fe8u;

    // 0x564fe8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x564fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x564fec: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x564fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x564ff0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x564ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x564ff4: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x564ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x564ff8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x564ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x564ffc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x564ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565000: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x565000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x565004: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x565004u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x565008: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x565008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x56500c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x56500cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565010: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x565010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x565014: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x565014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565018: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x565018u;
    {
        const bool branch_taken_0x565018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565018u;
        // 0x56501c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565018) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565020u;
    // 0x565020: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x565024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x565024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x565028: 0x244261d0  addiu       $v0, $v0, 0x61D0
    ctx->pc = 0x565028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25040));
    // 0x56502c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56502cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x565030: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x565034: 0x800008  jr          $a0
    ctx->pc = 0x565034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56503Cu: goto label_56503c;
            case 0x565058u: goto label_565058;
            case 0x565074u: goto label_565074;
            case 0x565090u: goto label_565090;
            case 0x5650ACu: goto label_5650ac;
            case 0x565150u: goto label_565150;
            case 0x565204u: goto label_565204;
            case 0x565228u: goto label_565228;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565034u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56503Cu;
label_56503c:
    // 0x56503c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x56503cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565044: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x565044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565048: 0xc1594b0  jal         func_5652C0
    ctx->pc = 0x565048u;
    SET_GPR_U32(ctx, 31, 0x565050u);
    ctx->pc = 0x56504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565048u;
    // 0x56504c: 0x24130078  addiu       $s3, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565048u, 0x565050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565050u;
label_565050:
    // 0x565050: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x565050u;
    {
        const bool branch_taken_0x565050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565050) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565058u;
label_565058:
    // 0x565058: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56505c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56505cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565060: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x565060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x565064: 0xc1594b0  jal         func_5652C0
    ctx->pc = 0x565064u;
    SET_GPR_U32(ctx, 31, 0x56506Cu);
    ctx->pc = 0x565068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565064u;
    // 0x565068: 0x24130079  addiu       $s3, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565064u, 0x56506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56506Cu;
label_56506c:
    // 0x56506c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x56506Cu;
    {
        const bool branch_taken_0x56506c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56506c) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565074u;
label_565074:
    // 0x565074: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56507c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x56507cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x565080: 0xc1594b0  jal         func_5652C0
    ctx->pc = 0x565080u;
    SET_GPR_U32(ctx, 31, 0x565088u);
    ctx->pc = 0x565084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565080u;
    // 0x565084: 0x2413007a  addiu       $s3, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565080u, 0x565088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565088u;
label_565088:
    // 0x565088: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x565088u;
    {
        const bool branch_taken_0x565088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565088) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565090u;
label_565090:
    // 0x565090: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565094: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565098: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x565098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56509c: 0xc1594b0  jal         func_5652C0
    ctx->pc = 0x56509Cu;
    SET_GPR_U32(ctx, 31, 0x5650A4u);
    ctx->pc = 0x5650A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56509Cu;
    // 0x5650a0: 0x2413007b  addiu       $s3, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x56509Cu, 0x5650A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650A4u;
label_5650a4:
    // 0x5650a4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x5650A4u;
    {
        const bool branch_taken_0x5650a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5650a4) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x5650ACu;
label_5650ac:
    // 0x5650ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5650ACu;
    SET_GPR_U32(ctx, 31, 0x5650B4u);
    ctx->pc = 0x5650B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650ACu;
    // 0x5650b0: 0x2413007c  addiu       $s3, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5650ACu, 0x5650B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650B4u;
label_5650b4:
    // 0x5650b4: 0xc171b1c  jal         func_5C6C70
    ctx->pc = 0x5650B4u;
    SET_GPR_U32(ctx, 31, 0x5650BCu);
    ctx->pc = 0x5650B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650B4u;
    // 0x5650b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x5650B4u, 0x5650BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650BCu;
label_5650bc:
    // 0x5650bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5650bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5650c0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5650c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5650c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5650c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5650c8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5650C8u;
    SET_GPR_U32(ctx, 31, 0x5650D0u);
    ctx->pc = 0x5650CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650C8u;
    // 0x5650cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5650C8u, 0x5650D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650D0u;
label_5650d0:
    // 0x5650d0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5650D0u;
    SET_GPR_U32(ctx, 31, 0x5650D8u);
    ctx->pc = 0x5650D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650D0u;
    // 0x5650d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5650D0u, 0x5650D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650D8u;
label_5650d8:
    // 0x5650d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5650d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5650dc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5650DCu;
    SET_GPR_U32(ctx, 31, 0x5650E4u);
    ctx->pc = 0x5650E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650DCu;
    // 0x5650e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5650DCu, 0x5650E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650E4u;
label_5650e4:
    // 0x5650e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5650e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5650e8: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5650E8u;
    {
        const bool branch_taken_0x5650e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5650ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650E8u;
        // 0x5650ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5650e8) {
            ctx->pc = 0x56513Cu;
            goto label_56513c;
        }
    }
    ctx->pc = 0x5650F0u;
    // 0x5650f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5650F0u;
    SET_GPR_U32(ctx, 31, 0x5650F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5650F0u, 0x5650F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650F8u;
label_5650f8:
    // 0x5650f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5650f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5650fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5650FCu;
    SET_GPR_U32(ctx, 31, 0x565104u);
    ctx->pc = 0x565100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650FCu;
    // 0x565100: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5650FCu, 0x565104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565104u;
label_565104:
    // 0x565104: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x565104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x565108: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x565108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x56510c: 0x3c0140d8  lui         $at, 0x40D8
    ctx->pc = 0x56510cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16600 << 16));
    // 0x565110: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x565110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x565114: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x565114u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x565118: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x565118u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x56511c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x56511cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x565120: 0x0  nop
    ctx->pc = 0x565120u;
    // NOP
    // 0x565124: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x565124u;
    {
        const bool branch_taken_0x565124 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x565128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565124u;
        // 0x565128: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565124) {
            ctx->pc = 0x56513Cu;
            goto label_56513c;
        }
    }
    ctx->pc = 0x56512Cu;
    // 0x56512c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x56512Cu;
    SET_GPR_U32(ctx, 31, 0x565134u);
    ctx->pc = 0x565130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56512Cu;
    // 0x565130: 0x8f8490dc  lw          $a0, -0x6F24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56512Cu, 0x565134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565134u;
label_565134:
    // 0x565134: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x565134u;
    {
        const bool branch_taken_0x565134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565134u;
        // 0x565138: 0x8f8590dc  lw          $a1, -0x6F24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565134) {
            ctx->pc = 0x5651DCu;
            goto label_5651dc;
        }
    }
    ctx->pc = 0x56513Cu;
label_56513c:
    // 0x56513c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56513cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565140: 0xc1594b0  jal         func_5652C0
    ctx->pc = 0x565140u;
    SET_GPR_U32(ctx, 31, 0x565148u);
    ctx->pc = 0x565144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565140u;
    // 0x565144: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565140u, 0x565148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565148u;
label_565148:
    // 0x565148: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x565148u;
    {
        const bool branch_taken_0x565148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565148) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565150u;
label_565150:
    // 0x565150: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x565150u;
    SET_GPR_U32(ctx, 31, 0x565158u);
    ctx->pc = 0x565154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565150u;
    // 0x565154: 0x2413007d  addiu       $s3, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565150u, 0x565158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565158u;
label_565158:
    // 0x565158: 0xc171b1c  jal         func_5C6C70
    ctx->pc = 0x565158u;
    SET_GPR_U32(ctx, 31, 0x565160u);
    ctx->pc = 0x56515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565158u;
    // 0x56515c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x565158u, 0x565160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565160u;
label_565160:
    // 0x565160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565164: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x565164u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x565168: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x565168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56516c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x56516Cu;
    SET_GPR_U32(ctx, 31, 0x565174u);
    ctx->pc = 0x565170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56516Cu;
    // 0x565170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x56516Cu, 0x565174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565174u;
label_565174:
    // 0x565174: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x565174u;
    SET_GPR_U32(ctx, 31, 0x56517Cu);
    ctx->pc = 0x565178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565174u;
    // 0x565178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x565174u, 0x56517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56517Cu;
label_56517c:
    // 0x56517c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565180: 0xc14750a  jal         func_51D428
    ctx->pc = 0x565180u;
    SET_GPR_U32(ctx, 31, 0x565188u);
    ctx->pc = 0x565184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565180u;
    // 0x565184: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x565180u, 0x565188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565188u;
label_565188:
    // 0x565188: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x565188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56518c: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x56518Cu;
    {
        const bool branch_taken_0x56518c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x565190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56518Cu;
        // 0x565190: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56518c) {
            ctx->pc = 0x5651F0u;
            goto label_5651f0;
        }
    }
    ctx->pc = 0x565194u;
    // 0x565194: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x565194u;
    SET_GPR_U32(ctx, 31, 0x56519Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565194u, 0x56519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56519Cu;
label_56519c:
    // 0x56519c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5651a0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5651A0u;
    SET_GPR_U32(ctx, 31, 0x5651A8u);
    ctx->pc = 0x5651A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651A0u;
    // 0x5651a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5651A0u, 0x5651A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651A8u;
label_5651a8:
    // 0x5651a8: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x5651a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5651ac: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5651acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5651b0: 0x3c0140d8  lui         $at, 0x40D8
    ctx->pc = 0x5651b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16600 << 16));
    // 0x5651b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5651b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5651b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5651b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5651bc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5651bcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5651c0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5651c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5651c4: 0x0  nop
    ctx->pc = 0x5651c4u;
    // NOP
    // 0x5651c8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5651C8u;
    {
        const bool branch_taken_0x5651c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5651CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5651C8u;
        // 0x5651cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5651c8) {
            ctx->pc = 0x5651F0u;
            goto label_5651f0;
        }
    }
    ctx->pc = 0x5651D0u;
    // 0x5651d0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5651D0u;
    SET_GPR_U32(ctx, 31, 0x5651D8u);
    ctx->pc = 0x5651D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651D0u;
    // 0x5651d4: 0x8f8490e0  lw          $a0, -0x6F20($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5651D0u, 0x5651D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651D8u;
label_5651d8:
    // 0x5651d8: 0x8f8590e0  lw          $a1, -0x6F20($gp)
    ctx->pc = 0x5651d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
label_5651dc:
    // 0x5651dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5651dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5651e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5651E0u;
    SET_GPR_U32(ctx, 31, 0x5651E8u);
    ctx->pc = 0x5651E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651E0u;
    // 0x5651e4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5651E0u, 0x5651E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651E8u;
label_5651e8:
    // 0x5651e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5651E8u;
    {
        const bool branch_taken_0x5651e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5651e8) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x5651F0u;
label_5651f0:
    // 0x5651f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5651f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5651f4: 0xc1594b0  jal         func_5652C0
    ctx->pc = 0x5651F4u;
    SET_GPR_U32(ctx, 31, 0x5651FCu);
    ctx->pc = 0x5651F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651F4u;
    // 0x5651f8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x5651F4u, 0x5651FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651FCu;
label_5651fc:
    // 0x5651fc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5651FCu;
    {
        const bool branch_taken_0x5651fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5651fc) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565204u;
label_565204:
    // 0x565204: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565204u;
    SET_GPR_U32(ctx, 31, 0x56520Cu);
    ctx->pc = 0x565208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565204u;
    // 0x565208: 0x8f8490d8  lw          $a0, -0x6F28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565204u, 0x56520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56520Cu;
label_56520c:
    // 0x56520c: 0x8f8590d8  lw          $a1, -0x6F28($gp)
    ctx->pc = 0x56520cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    // 0x565210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x565210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565214: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565214u;
    SET_GPR_U32(ctx, 31, 0x56521Cu);
    ctx->pc = 0x565218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565214u;
    // 0x565218: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565214u, 0x56521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56521Cu;
label_56521c:
    // 0x56521c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x56521cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x565220: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x565220u;
    {
        const bool branch_taken_0x565220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565220u;
        // 0x565224: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565220) {
            ctx->pc = 0x565268u;
            goto label_565268;
        }
    }
    ctx->pc = 0x565228u;
label_565228:
    // 0x565228: 0x8f8490d4  lw          $a0, -0x6F2C($gp)
    ctx->pc = 0x565228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x56522c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x56522Cu;
    SET_GPR_U32(ctx, 31, 0x565234u);
    ctx->pc = 0x565230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56522Cu;
    // 0x565230: 0x24130072  addiu       $s3, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56522Cu, 0x565234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565234u;
label_565234:
    // 0x565234: 0x8f8590d4  lw          $a1, -0x6F2C($gp)
    ctx->pc = 0x565234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x565238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x565238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56523c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x56523Cu;
    SET_GPR_U32(ctx, 31, 0x565244u);
    ctx->pc = 0x565240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56523Cu;
    // 0x565240: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x56523Cu, 0x565244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565244u;
label_565244:
    // 0x565244: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x565244u;
    {
        const bool branch_taken_0x565244 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x565248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565244u;
        // 0x565248: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565244) {
            ctx->pc = 0x56526Cu;
            goto label_56526c;
        }
    }
    ctx->pc = 0x56524Cu;
    // 0x56524c: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x56524Cu;
    SET_GPR_U32(ctx, 31, 0x565254u);
    ctx->pc = 0x565250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56524Cu;
    // 0x565250: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x56524Cu, 0x565254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565254u;
label_565254:
    // 0x565254: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x565258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56525c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x56525cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565260: 0xc159172  jal         func_5645C8
    ctx->pc = 0x565260u;
    SET_GPR_U32(ctx, 31, 0x565268u);
    ctx->pc = 0x565264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565260u;
    // 0x565264: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565260u, 0x565268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565268u;
label_565268:
    // 0x565268: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x565268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_56526c:
    // 0x56526c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x56526cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x565270: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x565270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x565274: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x565274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x565278: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x565278u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56527c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x56527cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565280: 0x3e00008  jr          $ra
    ctx->pc = 0x565280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565280u;
        // 0x565284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565288u;
}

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

// Function: sub_00273028
// Address: 0x273028 - 0x273388
void sub_00273028_0x273028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00273028_0x273028");
#endif

    switch (ctx->pc) {
        case 0x273074u: goto label_273074;
        case 0x273084u: goto label_273084;
        case 0x273094u: goto label_273094;
        case 0x2730a4u: goto label_2730a4;
        case 0x2730b4u: goto label_2730b4;
        case 0x2730c4u: goto label_2730c4;
        case 0x2730d4u: goto label_2730d4;
        case 0x2730ecu: goto label_2730ec;
        case 0x2730fcu: goto label_2730fc;
        case 0x273114u: goto label_273114;
        case 0x27312cu: goto label_27312c;
        case 0x273144u: goto label_273144;
        case 0x27315cu: goto label_27315c;
        case 0x273174u: goto label_273174;
        case 0x273184u: goto label_273184;
        case 0x2731b8u: goto label_2731b8;
        case 0x2731c8u: goto label_2731c8;
        case 0x2731d8u: goto label_2731d8;
        case 0x2731e8u: goto label_2731e8;
        case 0x273200u: goto label_273200;
        case 0x273224u: goto label_273224;
        case 0x273234u: goto label_273234;
        case 0x273250u: goto label_273250;
        case 0x273268u: goto label_273268;
        case 0x273278u: goto label_273278;
        case 0x273288u: goto label_273288;
        case 0x273298u: goto label_273298;
        case 0x2732a8u: goto label_2732a8;
        case 0x2732b8u: goto label_2732b8;
        case 0x2732c8u: goto label_2732c8;
        case 0x273304u: goto label_273304;
        case 0x273314u: goto label_273314;
        case 0x273324u: goto label_273324;
        case 0x273340u: goto label_273340;
        case 0x273360u: goto label_273360;
        default: break;
    }

    ctx->pc = 0x273028u;

    // 0x273028: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x273028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x27302c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27302cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x273030: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x273030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x273034: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x273034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x273038: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x273038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27303c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x273040: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x273040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273044: 0x2c830025  sltiu       $v1, $a0, 0x25
    ctx->pc = 0x273044u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x273048: 0x106000c7  beqz        $v1, . + 4 + (0xC7 << 2)
    ctx->pc = 0x273048u;
    {
        const bool branch_taken_0x273048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273048u;
        // 0x27304c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273048) {
            ctx->pc = 0x273368u;
            goto label_273368;
        }
    }
    ctx->pc = 0x273050u;
    // 0x273050: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x273050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x273054: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x273054u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x273058: 0x2442e700  addiu       $v0, $v0, -0x1900
    ctx->pc = 0x273058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960896));
    // 0x27305c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273060: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x273060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x273064: 0x800008  jr          $a0
    ctx->pc = 0x273064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27306Cu: goto label_27306c;
            case 0x27307Cu: goto label_27307c;
            case 0x27308Cu: goto label_27308c;
            case 0x27309Cu: goto label_27309c;
            case 0x2730ACu: goto label_2730ac;
            case 0x2730BCu: goto label_2730bc;
            case 0x2730CCu: goto label_2730cc;
            case 0x2730DCu: goto label_2730dc;
            case 0x2730F4u: goto label_2730f4;
            case 0x273104u: goto label_273104;
            case 0x27311Cu: goto label_27311c;
            case 0x273134u: goto label_273134;
            case 0x27314Cu: goto label_27314c;
            case 0x273164u: goto label_273164;
            case 0x27317Cu: goto label_27317c;
            case 0x27318Cu: goto label_27318c;
            case 0x2731A0u: goto label_2731a0;
            case 0x2731C0u: goto label_2731c0;
            case 0x2731D0u: goto label_2731d0;
            case 0x2731E0u: goto label_2731e0;
            case 0x2731F0u: goto label_2731f0;
            case 0x273208u: goto label_273208;
            case 0x27322Cu: goto label_27322c;
            case 0x27323Cu: goto label_27323c;
            case 0x273258u: goto label_273258;
            case 0x273270u: goto label_273270;
            case 0x273280u: goto label_273280;
            case 0x273290u: goto label_273290;
            case 0x2732A0u: goto label_2732a0;
            case 0x2732B0u: goto label_2732b0;
            case 0x2732C0u: goto label_2732c0;
            case 0x2732D0u: goto label_2732d0;
            case 0x27330Cu: goto label_27330c;
            case 0x27331Cu: goto label_27331c;
            case 0x27332Cu: goto label_27332c;
            case 0x273348u: goto label_273348;
            case 0x273368u: goto label_273368;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273064u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27306Cu;
label_27306c:
    // 0x27306c: 0xc09c1f6  jal         func_2707D8
    ctx->pc = 0x27306Cu;
    SET_GPR_U32(ctx, 31, 0x273074u);
    ctx->pc = 0x2707D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2707D8u, 0x27306Cu, 0x273074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273074u;
label_273074:
    // 0x273074: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x273074u;
    {
        const bool branch_taken_0x273074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273074u;
        // 0x273078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273074) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x27307Cu;
label_27307c:
    // 0x27307c: 0xc09c20a  jal         func_270828
    ctx->pc = 0x27307Cu;
    SET_GPR_U32(ctx, 31, 0x273084u);
    ctx->pc = 0x270828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270828u, 0x27307Cu, 0x273084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273084u;
label_273084:
    // 0x273084: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x273084u;
    {
        const bool branch_taken_0x273084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273084u;
        // 0x273088: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273084) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x27308Cu;
label_27308c:
    // 0x27308c: 0xc09c26a  jal         func_2709A8
    ctx->pc = 0x27308Cu;
    SET_GPR_U32(ctx, 31, 0x273094u);
    ctx->pc = 0x2709A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2709A8u, 0x27308Cu, 0x273094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273094u;
label_273094:
    // 0x273094: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x273094u;
    {
        const bool branch_taken_0x273094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273094u;
        // 0x273098: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273094) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x27309Cu;
label_27309c:
    // 0x27309c: 0xc09c286  jal         func_270A18
    ctx->pc = 0x27309Cu;
    SET_GPR_U32(ctx, 31, 0x2730A4u);
    ctx->pc = 0x270A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270A18u, 0x27309Cu, 0x2730A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2730A4u;
label_2730a4:
    // 0x2730a4: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x2730A4u;
    {
        const bool branch_taken_0x2730a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2730A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2730A4u;
        // 0x2730a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2730a4) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2730ACu;
label_2730ac:
    // 0x2730ac: 0xc09ca1a  jal         func_272868
    ctx->pc = 0x2730ACu;
    SET_GPR_U32(ctx, 31, 0x2730B4u);
    ctx->pc = 0x272868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272868u, 0x2730ACu, 0x2730B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2730B4u;
label_2730b4:
    // 0x2730b4: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x2730B4u;
    {
        const bool branch_taken_0x2730b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2730B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2730B4u;
        // 0x2730b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2730b4) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x2730BCu;
label_2730bc:
    // 0x2730bc: 0xc09c9fe  jal         func_2727F8
    ctx->pc = 0x2730BCu;
    SET_GPR_U32(ctx, 31, 0x2730C4u);
    ctx->pc = 0x2727F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2727F8u, 0x2730BCu, 0x2730C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2730C4u;
label_2730c4:
    // 0x2730c4: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x2730C4u;
    {
        const bool branch_taken_0x2730c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2730C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2730C4u;
        // 0x2730c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2730c4) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x2730CCu;
label_2730cc:
    // 0x2730cc: 0xc09c30e  jal         func_270C38
    ctx->pc = 0x2730CCu;
    SET_GPR_U32(ctx, 31, 0x2730D4u);
    ctx->pc = 0x270C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270C38u, 0x2730CCu, 0x2730D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2730D4u;
label_2730d4:
    // 0x2730d4: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x2730D4u;
    {
        const bool branch_taken_0x2730d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2730D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2730D4u;
        // 0x2730d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2730d4) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2730DCu;
label_2730dc:
    // 0x2730dc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2730dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2730e0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2730e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2730e4: 0xc09c324  jal         func_270C90
    ctx->pc = 0x2730E4u;
    SET_GPR_U32(ctx, 31, 0x2730ECu);
    ctx->pc = 0x2730E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2730E4u;
    // 0x2730e8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270C90u, 0x2730E4u, 0x2730ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2730ECu;
label_2730ec:
    // 0x2730ec: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x2730ECu;
    {
        const bool branch_taken_0x2730ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2730F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2730ECu;
        // 0x2730f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2730ec) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x2730F4u;
label_2730f4:
    // 0x2730f4: 0xc09c376  jal         func_270DD8
    ctx->pc = 0x2730F4u;
    SET_GPR_U32(ctx, 31, 0x2730FCu);
    ctx->pc = 0x270DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270DD8u, 0x2730F4u, 0x2730FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2730FCu;
label_2730fc:
    // 0x2730fc: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x2730FCu;
    {
        const bool branch_taken_0x2730fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2730FCu;
        // 0x273100: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2730fc) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x273104u;
label_273104:
    // 0x273104: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x273104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x273108: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x273108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27310c: 0xc09c8fc  jal         func_2723F0
    ctx->pc = 0x27310Cu;
    SET_GPR_U32(ctx, 31, 0x273114u);
    ctx->pc = 0x273110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27310Cu;
    // 0x273110: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2723F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2723F0u, 0x27310Cu, 0x273114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273114u;
label_273114:
    // 0x273114: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x273114u;
    {
        const bool branch_taken_0x273114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273114u;
        // 0x273118: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273114) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x27311Cu;
label_27311c:
    // 0x27311c: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x27311cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x273120: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x273120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x273124: 0xc09ca36  jal         func_2728D8
    ctx->pc = 0x273124u;
    SET_GPR_U32(ctx, 31, 0x27312Cu);
    ctx->pc = 0x273128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273124u;
    // 0x273128: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2728D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2728D8u, 0x273124u, 0x27312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27312Cu;
label_27312c:
    // 0x27312c: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x27312Cu;
    {
        const bool branch_taken_0x27312c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27312Cu;
        // 0x273130: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27312c) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x273134u;
label_273134:
    // 0x273134: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x273134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x273138: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x273138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27313c: 0xc09ca5a  jal         func_272968
    ctx->pc = 0x27313Cu;
    SET_GPR_U32(ctx, 31, 0x273144u);
    ctx->pc = 0x273140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27313Cu;
    // 0x273140: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272968u, 0x27313Cu, 0x273144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273144u;
label_273144:
    // 0x273144: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x273144u;
    {
        const bool branch_taken_0x273144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273144u;
        // 0x273148: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273144) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x27314Cu;
label_27314c:
    // 0x27314c: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x27314cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x273150: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x273150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x273154: 0xc09ca7a  jal         func_2729E8
    ctx->pc = 0x273154u;
    SET_GPR_U32(ctx, 31, 0x27315Cu);
    ctx->pc = 0x273158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273154u;
    // 0x273158: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2729E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2729E8u, 0x273154u, 0x27315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27315Cu;
label_27315c:
    // 0x27315c: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x27315Cu;
    {
        const bool branch_taken_0x27315c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27315Cu;
        // 0x273160: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27315c) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x273164u;
label_273164:
    // 0x273164: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x273164u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x273168: 0x91040000  lbu         $a0, 0x0($t0)
    ctx->pc = 0x273168u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27316c: 0xc09cabc  jal         func_272AF0
    ctx->pc = 0x27316Cu;
    SET_GPR_U32(ctx, 31, 0x273174u);
    ctx->pc = 0x273170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27316Cu;
    // 0x273170: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272AF0u, 0x27316Cu, 0x273174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273174u;
label_273174:
    // 0x273174: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x273174u;
    {
        const bool branch_taken_0x273174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273174u;
        // 0x273178: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273174) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x27317Cu;
label_27317c:
    // 0x27317c: 0xc09c572  jal         func_2715C8
    ctx->pc = 0x27317Cu;
    SET_GPR_U32(ctx, 31, 0x273184u);
    ctx->pc = 0x2715C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2715C8u, 0x27317Cu, 0x273184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273184u;
label_273184:
    // 0x273184: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x273184u;
    {
        const bool branch_taken_0x273184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273184u;
        // 0x273188: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273184) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x27318Cu;
label_27318c:
    // 0x27318c: 0x91060004  lbu         $a2, 0x4($t0)
    ctx->pc = 0x27318cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x273190: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x273190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273194: 0x8f84efc4  lw          $a0, -0x103C($gp)
    ctx->pc = 0x273194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963140)));
    // 0x273198: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x273198u;
    {
        const bool branch_taken_0x273198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273198u;
        // 0x27319c: 0x8d050000  lw          $a1, 0x0($t0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273198) {
            ctx->pc = 0x2731B0u;
            goto label_2731b0;
        }
    }
    ctx->pc = 0x2731A0u;
label_2731a0:
    // 0x2731a0: 0x91060008  lbu         $a2, 0x8($t0)
    ctx->pc = 0x2731a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2731a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2731a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2731a8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2731a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2731ac: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2731acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_2731b0:
    // 0x2731b0: 0xc09c550  jal         func_271540
    ctx->pc = 0x2731B0u;
    SET_GPR_U32(ctx, 31, 0x2731B8u);
    ctx->pc = 0x271540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271540u, 0x2731B0u, 0x2731B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2731B8u;
label_2731b8:
    // 0x2731b8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2731B8u;
    {
        const bool branch_taken_0x2731b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2731BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2731B8u;
        // 0x2731bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2731b8) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2731C0u;
label_2731c0:
    // 0x2731c0: 0xc09c56a  jal         func_2715A8
    ctx->pc = 0x2731C0u;
    SET_GPR_U32(ctx, 31, 0x2731C8u);
    ctx->pc = 0x2715A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2715A8u, 0x2731C0u, 0x2731C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2731C8u;
label_2731c8:
    // 0x2731c8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x2731C8u;
    {
        const bool branch_taken_0x2731c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2731CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2731C8u;
        // 0x2731cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2731c8) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2731D0u;
label_2731d0:
    // 0x2731d0: 0xc09c56c  jal         func_2715B0
    ctx->pc = 0x2731D0u;
    SET_GPR_U32(ctx, 31, 0x2731D8u);
    ctx->pc = 0x2715B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2715B0u, 0x2731D0u, 0x2731D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2731D8u;
label_2731d8:
    // 0x2731d8: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x2731D8u;
    {
        const bool branch_taken_0x2731d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2731DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2731D8u;
        // 0x2731dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2731d8) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2731E0u;
label_2731e0:
    // 0x2731e0: 0xc09c996  jal         func_272658
    ctx->pc = 0x2731E0u;
    SET_GPR_U32(ctx, 31, 0x2731E8u);
    ctx->pc = 0x2731E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2731E0u;
    // 0x2731e4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272658u, 0x2731E0u, 0x2731E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2731E8u;
label_2731e8:
    // 0x2731e8: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2731E8u;
    {
        const bool branch_taken_0x2731e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2731ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2731E8u;
        // 0x2731ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2731e8) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2731F0u;
label_2731f0:
    // 0x2731f0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2731f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2731f4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2731f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2731f8: 0xc09c674  jal         func_2719D0
    ctx->pc = 0x2731F8u;
    SET_GPR_U32(ctx, 31, 0x273200u);
    ctx->pc = 0x2731FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2731F8u;
    // 0x2731fc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2719D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2719D0u, 0x2731F8u, 0x273200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273200u;
label_273200:
    // 0x273200: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x273200u;
    {
        const bool branch_taken_0x273200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273200u;
        // 0x273204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273200) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x273208u;
label_273208:
    // 0x273208: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x273208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27320c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x27320cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x273210: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x273210u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x273214: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x273214u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x273218: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x273218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x27321c: 0xc09c922  jal         func_272488
    ctx->pc = 0x27321Cu;
    SET_GPR_U32(ctx, 31, 0x273224u);
    ctx->pc = 0x273220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27321Cu;
    // 0x273220: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272488u, 0x27321Cu, 0x273224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273224u;
label_273224:
    // 0x273224: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x273224u;
    {
        const bool branch_taken_0x273224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273224u;
        // 0x273228: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273224) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x27322Cu;
label_27322c:
    // 0x27322c: 0xc09c60c  jal         func_271830
    ctx->pc = 0x27322Cu;
    SET_GPR_U32(ctx, 31, 0x273234u);
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x27322Cu, 0x273234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273234u;
label_273234:
    // 0x273234: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x273234u;
    {
        const bool branch_taken_0x273234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273234u;
        // 0x273238: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273234) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x27323Cu;
label_27323c:
    // 0x27323c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x27323cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x273240: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x273240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x273244: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x273244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x273248: 0xc09c618  jal         func_271860
    ctx->pc = 0x273248u;
    SET_GPR_U32(ctx, 31, 0x273250u);
    ctx->pc = 0x27324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273248u;
    // 0x27324c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271860u, 0x273248u, 0x273250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273250u;
label_273250:
    // 0x273250: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x273250u;
    {
        const bool branch_taken_0x273250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273250u;
        // 0x273254: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273250) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x273258u;
label_273258:
    // 0x273258: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x273258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x27325c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27325cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x273260: 0xc09c628  jal         func_2718A0
    ctx->pc = 0x273260u;
    SET_GPR_U32(ctx, 31, 0x273268u);
    ctx->pc = 0x273264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273260u;
    // 0x273264: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2718A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2718A0u, 0x273260u, 0x273268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273268u;
label_273268:
    // 0x273268: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x273268u;
    {
        const bool branch_taken_0x273268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273268u;
        // 0x27326c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273268) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x273270u;
label_273270:
    // 0x273270: 0xc09c656  jal         func_271958
    ctx->pc = 0x273270u;
    SET_GPR_U32(ctx, 31, 0x273278u);
    ctx->pc = 0x273274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273270u;
    // 0x273274: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271958u, 0x273270u, 0x273278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273278u;
label_273278:
    // 0x273278: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x273278u;
    {
        const bool branch_taken_0x273278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273278u;
        // 0x27327c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273278) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x273280u;
label_273280:
    // 0x273280: 0xc09c22a  jal         func_2708A8
    ctx->pc = 0x273280u;
    SET_GPR_U32(ctx, 31, 0x273288u);
    ctx->pc = 0x2708A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2708A8u, 0x273280u, 0x273288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273288u;
label_273288:
    // 0x273288: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x273288u;
    {
        const bool branch_taken_0x273288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273288u;
        // 0x27328c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273288) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x273290u;
label_273290:
    // 0x273290: 0xc09c38c  jal         func_270E30
    ctx->pc = 0x273290u;
    SET_GPR_U32(ctx, 31, 0x273298u);
    ctx->pc = 0x270E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270E30u, 0x273290u, 0x273298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273298u;
label_273298:
    // 0x273298: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x273298u;
    {
        const bool branch_taken_0x273298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273298u;
        // 0x27329c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273298) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x2732A0u;
label_2732a0:
    // 0x2732a0: 0xc09c298  jal         func_270A60
    ctx->pc = 0x2732A0u;
    SET_GPR_U32(ctx, 31, 0x2732A8u);
    ctx->pc = 0x2732A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2732A0u;
    // 0x2732a4: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x270A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270A60u, 0x2732A0u, 0x2732A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2732A8u;
label_2732a8:
    // 0x2732a8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2732A8u;
    {
        const bool branch_taken_0x2732a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2732ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2732A8u;
        // 0x2732ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2732a8) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2732B0u;
label_2732b0:
    // 0x2732b0: 0xc09cbf2  jal         func_272FC8
    ctx->pc = 0x2732B0u;
    SET_GPR_U32(ctx, 31, 0x2732B8u);
    ctx->pc = 0x2732B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2732B0u;
    // 0x2732b4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272FC8u, 0x2732B0u, 0x2732B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2732B8u;
label_2732b8:
    // 0x2732b8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2732B8u;
    {
        const bool branch_taken_0x2732b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2732BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2732B8u;
        // 0x2732bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2732b8) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2732C0u;
label_2732c0:
    // 0x2732c0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2732C0u;
    SET_GPR_U32(ctx, 31, 0x2732C8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2732C0u, 0x2732C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2732C8u;
label_2732c8:
    // 0x2732c8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2732C8u;
    {
        const bool branch_taken_0x2732c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2732CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2732C8u;
        // 0x2732cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2732c8) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x2732D0u;
label_2732d0:
    // 0x2732d0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2732d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2732d4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x2732d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2732d8: 0x8d0a0008  lw          $t2, 0x8($t0)
    ctx->pc = 0x2732d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2732dc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2732dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2732e0: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x2732e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2732e4: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x2732e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x2732e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2732e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2732ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2732ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2732f0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2732f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2732f4: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2732f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2732f8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x2732f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2732fc: 0xc09cb3e  jal         func_272CF8
    ctx->pc = 0x2732FCu;
    SET_GPR_U32(ctx, 31, 0x273304u);
    ctx->pc = 0x273300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2732FCu;
    // 0x273300: 0x8d480008  lw          $t0, 0x8($t2) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272CF8u, 0x2732FCu, 0x273304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273304u;
label_273304:
    // 0x273304: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x273304u;
    {
        const bool branch_taken_0x273304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273304u;
        // 0x273308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273304) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x27330Cu;
label_27330c:
    // 0x27330c: 0xc09cbce  jal         func_272F38
    ctx->pc = 0x27330Cu;
    SET_GPR_U32(ctx, 31, 0x273314u);
    ctx->pc = 0x272F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272F38u, 0x27330Cu, 0x273314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273314u;
label_273314:
    // 0x273314: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x273314u;
    {
        const bool branch_taken_0x273314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273314u;
        // 0x273318: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273314) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x27331Cu;
label_27331c:
    // 0x27331c: 0xc09c1d6  jal         func_270758
    ctx->pc = 0x27331Cu;
    SET_GPR_U32(ctx, 31, 0x273324u);
    ctx->pc = 0x270758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270758u, 0x27331Cu, 0x273324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273324u;
label_273324:
    // 0x273324: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x273324u;
    {
        const bool branch_taken_0x273324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273324u;
        // 0x273328: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273324) {
            ctx->pc = 0x273370u;
            goto label_273370;
        }
    }
    ctx->pc = 0x27332Cu;
label_27332c:
    // 0x27332c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x27332cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x273330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x273330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273334: 0x248455c0  addiu       $a0, $a0, 0x55C0
    ctx->pc = 0x273334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21952));
    // 0x273338: 0xc0988da  jal         func_262368
    ctx->pc = 0x273338u;
    SET_GPR_U32(ctx, 31, 0x273340u);
    ctx->pc = 0x27333Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273338u;
    // 0x27333c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x273338u, 0x273340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273340u;
label_273340:
    // 0x273340: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x273340u;
    {
        const bool branch_taken_0x273340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273340u;
        // 0x273344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273340) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x273348u;
label_273348:
    // 0x273348: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x273348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x27334c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x27334cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x273350: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x273350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x273354: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x273354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x273358: 0xc09c730  jal         func_271CC0
    ctx->pc = 0x273358u;
    SET_GPR_U32(ctx, 31, 0x273360u);
    ctx->pc = 0x27335Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273358u;
    // 0x27335c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271CC0u, 0x273358u, 0x273360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273360u;
label_273360:
    // 0x273360: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x273360u;
    {
        const bool branch_taken_0x273360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273360u;
        // 0x273364: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273360) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x273368u;
label_273368:
    // 0x273368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x273368u;
    {
        const bool branch_taken_0x273368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273368u;
        // 0x27336c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273368) {
            ctx->pc = 0x273374u;
            goto label_273374;
        }
    }
    ctx->pc = 0x273370u;
label_273370:
    // 0x273370: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x273370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_273374:
    // 0x273374: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x273374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x273378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x273378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27337c: 0x3e00008  jr          $ra
    ctx->pc = 0x27337Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27337Cu;
        // 0x273380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27337Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273384u;
    // 0x273384: 0x0  nop
    ctx->pc = 0x273384u;
    // NOP
}

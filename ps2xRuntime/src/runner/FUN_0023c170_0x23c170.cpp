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

// Function: FUN_0023c170
// Address: 0x23c170 - 0x23c398
void FUN_0023c170_0x23c170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023c170_0x23c170");
#endif

    switch (ctx->pc) {
        case 0x23c1bcu: goto label_23c1bc;
        case 0x23c1e8u: goto label_23c1e8;
        case 0x23c1fcu: goto label_23c1fc;
        case 0x23c214u: goto label_23c214;
        case 0x23c258u: goto label_23c258;
        case 0x23c270u: goto label_23c270;
        case 0x23c280u: goto label_23c280;
        case 0x23c29cu: goto label_23c29c;
        case 0x23c2acu: goto label_23c2ac;
        case 0x23c2bcu: goto label_23c2bc;
        case 0x23c2dcu: goto label_23c2dc;
        case 0x23c2ecu: goto label_23c2ec;
        case 0x23c300u: goto label_23c300;
        case 0x23c314u: goto label_23c314;
        case 0x23c328u: goto label_23c328;
        case 0x23c340u: goto label_23c340;
        case 0x23c374u: goto label_23c374;
        default: break;
    }

    ctx->pc = 0x23c170u;

    // 0x23c170: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x23c170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x23c174: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c174u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c178: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23c178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23c17c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23c17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23c180: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23c180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c188: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x23c188u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c18c: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x23c18cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x23c190: 0x1060007a  beqz        $v1, . + 4 + (0x7A << 2)
    ctx->pc = 0x23C190u;
    {
        const bool branch_taken_0x23c190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C190u;
        // 0x23c194: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c190) {
            ctx->pc = 0x23C37Cu;
            goto label_23c37c;
        }
    }
    ctx->pc = 0x23C198u;
    // 0x23c198: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23c198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23c19c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23c19cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23c1a0: 0x2442acf0  addiu       $v0, $v0, -0x5310
    ctx->pc = 0x23c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946032));
    // 0x23c1a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23c1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23c1a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23c1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23c1ac: 0x800008  jr          $a0
    ctx->pc = 0x23C1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23C1B4u: goto label_23c1b4;
            case 0x23C1C4u: goto label_23c1c4;
            case 0x23C1F0u: goto label_23c1f0;
            case 0x23C204u: goto label_23c204;
            case 0x23C21Cu: goto label_23c21c;
            case 0x23C260u: goto label_23c260;
            case 0x23C278u: goto label_23c278;
            case 0x23C288u: goto label_23c288;
            case 0x23C2A4u: goto label_23c2a4;
            case 0x23C2B4u: goto label_23c2b4;
            case 0x23C2C4u: goto label_23c2c4;
            case 0x23C2E4u: goto label_23c2e4;
            case 0x23C2F4u: goto label_23c2f4;
            case 0x23C308u: goto label_23c308;
            case 0x23C31Cu: goto label_23c31c;
            case 0x23C330u: goto label_23c330;
            case 0x23C338u: goto label_23c338;
            case 0x23C348u: goto label_23c348;
            case 0x23C354u: goto label_23c354;
            case 0x23C37Cu: goto label_23c37c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C1ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23C1B4u;
label_23c1b4:
    // 0x23c1b4: 0xc08ee36  jal         func_23B8D8
    ctx->pc = 0x23C1B4u;
    SET_GPR_U32(ctx, 31, 0x23C1BCu);
    ctx->pc = 0x23C1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1B4u;
    // 0x23c1b8: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B8D8u, 0x23C1B4u, 0x23C1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1BCu;
label_23c1bc:
    // 0x23c1bc: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x23C1BCu;
    {
        const bool branch_taken_0x23c1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1BCu;
        // 0x23c1c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c1bc) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C1C4u;
label_23c1c4:
    // 0x23c1c4: 0x8d830004  lw          $v1, 0x4($t4)
    ctx->pc = 0x23c1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c1c8: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x23c1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23c1cc: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x23c1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23c1d0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x23c1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23c1d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23c1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23c1d8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x23c1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x23c1dc: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x23c1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23c1e0: 0xc08ef26  jal         func_23BC98
    ctx->pc = 0x23C1E0u;
    SET_GPR_U32(ctx, 31, 0x23C1E8u);
    ctx->pc = 0x23C1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1E0u;
    // 0x23c1e4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BC98u, 0x23C1E0u, 0x23C1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1E8u;
label_23c1e8:
    // 0x23c1e8: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x23C1E8u;
    {
        const bool branch_taken_0x23c1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1E8u;
        // 0x23c1ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c1e8) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C1F0u;
label_23c1f0:
    // 0x23c1f0: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x23c1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c1f4: 0xc08ee7e  jal         func_23B9F8
    ctx->pc = 0x23C1F4u;
    SET_GPR_U32(ctx, 31, 0x23C1FCu);
    ctx->pc = 0x23C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C1F4u;
    // 0x23c1f8: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B9F8u, 0x23C1F4u, 0x23C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C1FCu;
label_23c1fc:
    // 0x23c1fc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x23C1FCu;
    {
        const bool branch_taken_0x23c1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C1FCu;
        // 0x23c200: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c1fc) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C204u;
label_23c204:
    // 0x23c204: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x23c204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23c208: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x23c208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23c20c: 0xc08eeac  jal         func_23BAB0
    ctx->pc = 0x23C20Cu;
    SET_GPR_U32(ctx, 31, 0x23C214u);
    ctx->pc = 0x23C210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C20Cu;
    // 0x23c210: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BAB0u, 0x23C20Cu, 0x23C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C214u;
label_23c214:
    // 0x23c214: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x23C214u;
    {
        const bool branch_taken_0x23c214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C214u;
        // 0x23c218: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c214) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C21Cu;
label_23c21c:
    // 0x23c21c: 0x8d840010  lw          $a0, 0x10($t4)
    ctx->pc = 0x23c21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x23c220: 0x8d820008  lw          $v0, 0x8($t4)
    ctx->pc = 0x23c220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23c224: 0x8d83000c  lw          $v1, 0xC($t4)
    ctx->pc = 0x23c224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x23c228: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x23c228u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23c22c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x23c22cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23c230: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x23c230u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23c234: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x23c234u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x23c238: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x23c238u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23c23c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x23c23cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x23c240: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x23c240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c244: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x23c244u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x23c248: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x23c248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23c24c: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x23c24cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23c250: 0xc08ef76  jal         func_23BDD8
    ctx->pc = 0x23C250u;
    SET_GPR_U32(ctx, 31, 0x23C258u);
    ctx->pc = 0x23C254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C250u;
    // 0x23c254: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BDD8u, 0x23C250u, 0x23C258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C258u;
label_23c258:
    // 0x23c258: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x23C258u;
    {
        const bool branch_taken_0x23c258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C258u;
        // 0x23c25c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c258) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C260u;
label_23c260:
    // 0x23c260: 0x8d860008  lw          $a2, 0x8($t4)
    ctx->pc = 0x23c260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23c264: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x23c264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23c268: 0xc08ef5e  jal         func_23BD78
    ctx->pc = 0x23C268u;
    SET_GPR_U32(ctx, 31, 0x23C270u);
    ctx->pc = 0x23C26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C268u;
    // 0x23c26c: 0x8d850004  lw          $a1, 0x4($t4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x23C268u, 0x23C270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C270u;
label_23c270:
    // 0x23c270: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x23C270u;
    {
        const bool branch_taken_0x23c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C270u;
        // 0x23c274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c270) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C278u;
label_23c278:
    // 0x23c278: 0xc08eefe  jal         func_23BBF8
    ctx->pc = 0x23C278u;
    SET_GPR_U32(ctx, 31, 0x23C280u);
    ctx->pc = 0x23BBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBF8u, 0x23C278u, 0x23C280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C280u;
label_23c280:
    // 0x23c280: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x23C280u;
    {
        const bool branch_taken_0x23c280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C280u;
        // 0x23c284: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c280) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C288u;
label_23c288:
    // 0x23c288: 0x8d87000c  lw          $a3, 0xC($t4)
    ctx->pc = 0x23c288u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x23c28c: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x23c28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23c290: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x23c290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c294: 0xc08f03a  jal         func_23C0E8
    ctx->pc = 0x23C294u;
    SET_GPR_U32(ctx, 31, 0x23C29Cu);
    ctx->pc = 0x23C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C294u;
    // 0x23c298: 0x8d860008  lw          $a2, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C0E8u, 0x23C294u, 0x23C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C29Cu;
label_23c29c:
    // 0x23c29c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x23C29Cu;
    {
        const bool branch_taken_0x23c29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C29Cu;
        // 0x23c2a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c29c) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C2A4u;
label_23c2a4:
    // 0x23c2a4: 0xc08ef56  jal         func_23BD58
    ctx->pc = 0x23C2A4u;
    SET_GPR_U32(ctx, 31, 0x23C2ACu);
    ctx->pc = 0x23BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD58u, 0x23C2A4u, 0x23C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2ACu;
label_23c2ac:
    // 0x23c2ac: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x23C2ACu;
    {
        const bool branch_taken_0x23c2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2ACu;
        // 0x23c2b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c2ac) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C2B4u;
label_23c2b4:
    // 0x23c2b4: 0xc08ef4e  jal         func_23BD38
    ctx->pc = 0x23C2B4u;
    SET_GPR_U32(ctx, 31, 0x23C2BCu);
    ctx->pc = 0x23BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD38u, 0x23C2B4u, 0x23C2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2BCu;
label_23c2bc:
    // 0x23c2bc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x23C2BCu;
    {
        const bool branch_taken_0x23c2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2BCu;
        // 0x23c2c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c2bc) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C2C4u;
label_23c2c4:
    // 0x23c2c4: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x23c2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23c2c8: 0x8d860004  lw          $a2, 0x4($t4)
    ctx->pc = 0x23c2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c2cc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x23c2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23c2d0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23c2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23c2d4: 0xc08eeda  jal         func_23BB68
    ctx->pc = 0x23C2D4u;
    SET_GPR_U32(ctx, 31, 0x23C2DCu);
    ctx->pc = 0x23C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C2D4u;
    // 0x23c2d8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB68u, 0x23C2D4u, 0x23C2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2DCu;
label_23c2dc:
    // 0x23c2dc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x23C2DCu;
    {
        const bool branch_taken_0x23c2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2DCu;
        // 0x23c2e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c2dc) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C2E4u;
label_23c2e4:
    // 0x23c2e4: 0xc08ef46  jal         func_23BD18
    ctx->pc = 0x23C2E4u;
    SET_GPR_U32(ctx, 31, 0x23C2ECu);
    ctx->pc = 0x23C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C2E4u;
    // 0x23c2e8: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD18u, 0x23C2E4u, 0x23C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C2ECu;
label_23c2ec:
    // 0x23c2ec: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x23C2ECu;
    {
        const bool branch_taken_0x23c2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C2ECu;
        // 0x23c2f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c2ec) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C2F4u;
label_23c2f4:
    // 0x23c2f4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x23c2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c2f8: 0xc08f00e  jal         func_23C038
    ctx->pc = 0x23C2F8u;
    SET_GPR_U32(ctx, 31, 0x23C300u);
    ctx->pc = 0x23C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C2F8u;
    // 0x23c2fc: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C038u, 0x23C2F8u, 0x23C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C300u;
label_23c300:
    // 0x23c300: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x23C300u;
    {
        const bool branch_taken_0x23c300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C300u;
        // 0x23c304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c300) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C308u;
label_23c308:
    // 0x23c308: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x23c308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c30c: 0xc1f2b88  jal         func_7CAE20
    ctx->pc = 0x23C30Cu;
    SET_GPR_U32(ctx, 31, 0x23C314u);
    ctx->pc = 0x23C310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C30Cu;
    // 0x23c310: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x23C30Cu, 0x23C314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C314u;
label_23c314:
    // 0x23c314: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x23C314u;
    {
        const bool branch_taken_0x23c314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C314u;
        // 0x23c318: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c314) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C31Cu;
label_23c31c:
    // 0x23c31c: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x23c31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23c320: 0xc08efc4  jal         func_23BF10
    ctx->pc = 0x23C320u;
    SET_GPR_U32(ctx, 31, 0x23C328u);
    ctx->pc = 0x23C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C320u;
    // 0x23c324: 0x8d840000  lw          $a0, 0x0($t4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BF10u, 0x23C320u, 0x23C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C328u;
label_23c328:
    // 0x23c328: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23C328u;
    {
        const bool branch_taken_0x23c328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C328u;
        // 0x23c32c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c328) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C330u;
label_23c330:
    // 0x23c330: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23C330u;
    {
        const bool branch_taken_0x23c330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C330u;
        // 0x23c334: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c330) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C338u;
label_23c338:
    // 0x23c338: 0xc08f042  jal         func_23C108
    ctx->pc = 0x23C338u;
    SET_GPR_U32(ctx, 31, 0x23C340u);
    ctx->pc = 0x23C108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C108u, 0x23C338u, 0x23C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C340u;
label_23c340:
    // 0x23c340: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23C340u;
    {
        const bool branch_taken_0x23c340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C340u;
        // 0x23c344: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c340) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C348u;
label_23c348:
    // 0x23c348: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x23c348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23c34c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23C34Cu;
    {
        const bool branch_taken_0x23c34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C34Cu;
        // 0x23c350: 0xaf825394  sw          $v0, 0x5394($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c34c) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C354u;
label_23c354:
    // 0x23c354: 0x91820000  lbu         $v0, 0x0($t4)
    ctx->pc = 0x23c354u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23c358: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23c358u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c35c: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23C35Cu;
    {
        const bool branch_taken_0x23c35c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C35Cu;
        // 0x23c360: 0xa382dea8  sb          $v0, -0x2158($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958760), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c35c) {
            ctx->pc = 0x23C384u;
            goto label_23c384;
        }
    }
    ctx->pc = 0x23C364u;
    // 0x23c364: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x23c364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x23c368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23c368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c36c: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x23C36Cu;
    SET_GPR_U32(ctx, 31, 0x23C374u);
    ctx->pc = 0x23C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C36Cu;
    // 0x23c370: 0x2484acd0  addiu       $a0, $a0, -0x5330 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x23C36Cu, 0x23C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C374u;
label_23c374:
    // 0x23c374: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23C374u;
    {
        const bool branch_taken_0x23c374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C374u;
        // 0x23c378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c374) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C37Cu;
label_23c37c:
    // 0x23c37c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23C37Cu;
    {
        const bool branch_taken_0x23c37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C37Cu;
        // 0x23c380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c37c) {
            ctx->pc = 0x23C388u;
            goto label_23c388;
        }
    }
    ctx->pc = 0x23C384u;
label_23c384:
    // 0x23c384: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23c388:
    // 0x23c388: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23c388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c390: 0x3e00008  jr          $ra
    ctx->pc = 0x23C390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C390u;
        // 0x23c394: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C398u;
}

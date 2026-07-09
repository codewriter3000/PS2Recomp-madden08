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

// Function: sub_00692140
// Address: 0x692140 - 0x6922d0
void sub_00692140_0x692140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692140_0x692140");
#endif

    switch (ctx->pc) {
        case 0x692188u: goto label_692188;
        case 0x692198u: goto label_692198;
        case 0x6921c0u: goto label_6921c0;
        case 0x6921d8u: goto label_6921d8;
        case 0x692244u: goto label_692244;
        case 0x692254u: goto label_692254;
        case 0x6922c0u: goto label_6922c0;
        default: break;
    }

    ctx->pc = 0x692140u;

    // 0x692140: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x692140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x692144: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692144u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692148: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x692148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69214c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69214cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x692150: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x692150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x692154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692158: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x692158u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x69215c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x69215Cu;
    {
        const bool branch_taken_0x69215c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x692160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69215Cu;
        // 0x692160: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69215c) {
            ctx->pc = 0x6921E0u;
            goto label_6921e0;
        }
    }
    ctx->pc = 0x692164u;
    // 0x692164: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692168: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x692168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69216c: 0x2442dba0  addiu       $v0, $v0, -0x2460
    ctx->pc = 0x69216cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957984));
    // 0x692170: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x692170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x692174: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x692174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x692178: 0x800008  jr          $a0
    ctx->pc = 0x692178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x692180u: goto label_692180;
            case 0x692190u: goto label_692190;
            case 0x6921A0u: goto label_6921a0;
            case 0x6921C8u: goto label_6921c8;
            case 0x6921E8u: goto label_6921e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692178u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x692180u;
label_692180:
    // 0x692180: 0xc1a4840  jal         func_692100
    ctx->pc = 0x692180u;
    SET_GPR_U32(ctx, 31, 0x692188u);
    ctx->pc = 0x692100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692100u, 0x692180u, 0x692188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692188u;
label_692188:
    // 0x692188: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x692188u;
    {
        const bool branch_taken_0x692188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692188u;
        // 0x69218c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692188) {
            ctx->pc = 0x6921E8u;
            goto label_6921e8;
        }
    }
    ctx->pc = 0x692190u;
label_692190:
    // 0x692190: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x692190u;
    SET_GPR_U32(ctx, 31, 0x692198u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x692190u, 0x692198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692198u;
label_692198:
    // 0x692198: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x692198u;
    {
        const bool branch_taken_0x692198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692198u;
        // 0x69219c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692198) {
            ctx->pc = 0x6921E8u;
            goto label_6921e8;
        }
    }
    ctx->pc = 0x6921A0u;
label_6921a0:
    // 0x6921a0: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6921a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6921a4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6921a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6921a8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6921a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6921ac: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6921acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6921b0: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6921b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6921b4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6921b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6921b8: 0xc1a4808  jal         func_692020
    ctx->pc = 0x6921B8u;
    SET_GPR_U32(ctx, 31, 0x6921C0u);
    ctx->pc = 0x6921BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6921B8u;
    // 0x6921bc: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x692020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x692020u, 0x6921B8u, 0x6921C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6921C0u;
label_6921c0:
    // 0x6921c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6921C0u;
    {
        const bool branch_taken_0x6921c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6921C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6921C0u;
        // 0x6921c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6921c0) {
            ctx->pc = 0x6921ECu;
            goto label_6921ec;
        }
    }
    ctx->pc = 0x6921C8u;
label_6921c8:
    // 0x6921c8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6921c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6921cc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6921ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6921d0: 0xc1a47c6  jal         func_691F18
    ctx->pc = 0x6921D0u;
    SET_GPR_U32(ctx, 31, 0x6921D8u);
    ctx->pc = 0x6921D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6921D0u;
    // 0x6921d4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x691F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x691F18u, 0x6921D0u, 0x6921D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6921D8u;
label_6921d8:
    // 0x6921d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6921D8u;
    {
        const bool branch_taken_0x6921d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6921DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6921D8u;
        // 0x6921dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6921d8) {
            ctx->pc = 0x6921ECu;
            goto label_6921ec;
        }
    }
    ctx->pc = 0x6921E0u;
label_6921e0:
    // 0x6921e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6921E0u;
    {
        const bool branch_taken_0x6921e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6921E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6921E0u;
        // 0x6921e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6921e0) {
            ctx->pc = 0x6921ECu;
            goto label_6921ec;
        }
    }
    ctx->pc = 0x6921E8u;
label_6921e8:
    // 0x6921e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6921e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6921ec:
    // 0x6921ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6921ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6921f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6921f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6921f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6921F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6921F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6921F4u;
        // 0x6921f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6921F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6921FCu;
    // 0x6921fc: 0x0  nop
    ctx->pc = 0x6921fcu;
    // NOP
    // 0x692200: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x692200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x692204: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x692204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x692208: 0xaf82b044  sw          $v0, -0x4FBC($gp)
    ctx->pc = 0x692208u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946884), GPR_U32(ctx, 2));
    // 0x69220c: 0xaf83b048  sw          $v1, -0x4FB8($gp)
    ctx->pc = 0x69220cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946888), GPR_U32(ctx, 3));
    // 0x692210: 0xaf82b03c  sw          $v0, -0x4FC4($gp)
    ctx->pc = 0x692210u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946876), GPR_U32(ctx, 2));
    // 0x692214: 0x3e00008  jr          $ra
    ctx->pc = 0x692214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692214u;
        // 0x692218: 0xaf83b040  sw          $v1, -0x4FC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946880), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69221Cu;
    // 0x69221c: 0x0  nop
    ctx->pc = 0x69221cu;
    // NOP
    // 0x692220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692224: 0x8f83b03c  lw          $v1, -0x4FC4($gp)
    ctx->pc = 0x692224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946876)));
    // 0x692228: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x692228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69222c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x69222cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x692230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692234: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x692234u;
    {
        const bool branch_taken_0x692234 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x692238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692234u;
        // 0x692238: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692234) {
            ctx->pc = 0x692270u;
            goto label_692270;
        }
    }
    ctx->pc = 0x69223Cu;
    // 0x69223c: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x69223Cu;
    SET_GPR_U32(ctx, 31, 0x692244u);
    ctx->pc = 0x692240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69223Cu;
    // 0x692240: 0x8f84b040  lw          $a0, -0x4FC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x69223Cu, 0x692244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692244u;
label_692244:
    // 0x692244: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x692244u;
    {
        const bool branch_taken_0x692244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x692248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692244u;
        // 0x692248: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692244) {
            ctx->pc = 0x692264u;
            goto label_692264;
        }
    }
    ctx->pc = 0x69224Cu;
    // 0x69224c: 0xc199506  jal         func_665418
    ctx->pc = 0x69224Cu;
    SET_GPR_U32(ctx, 31, 0x692254u);
    ctx->pc = 0x692250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69224Cu;
    // 0x692250: 0x8f84b040  lw          $a0, -0x4FC0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x69224Cu, 0x692254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692254u;
label_692254:
    // 0x692254: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x692254u;
    {
        const bool branch_taken_0x692254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x692258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692254u;
        // 0x692258: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692254) {
            ctx->pc = 0x692264u;
            goto label_692264;
        }
    }
    ctx->pc = 0x69225Cu;
    // 0x69225c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69225Cu;
    {
        const bool branch_taken_0x69225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69225Cu;
        // 0x692260: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69225c) {
            ctx->pc = 0x692270u;
            goto label_692270;
        }
    }
    ctx->pc = 0x692264u;
label_692264:
    // 0x692264: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x692264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x692268: 0xaf82b03c  sw          $v0, -0x4FC4($gp)
    ctx->pc = 0x692268u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946876), GPR_U32(ctx, 2));
    // 0x69226c: 0xaf83b040  sw          $v1, -0x4FC0($gp)
    ctx->pc = 0x69226cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946880), GPR_U32(ctx, 3));
label_692270:
    // 0x692270: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x692270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x692274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x692278: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x692278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69227c: 0x3e00008  jr          $ra
    ctx->pc = 0x69227Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x692280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69227Cu;
        // 0x692280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69227Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x692284u;
    // 0x692284: 0x0  nop
    ctx->pc = 0x692284u;
    // NOP
    // 0x692288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69228c: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x69228cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x692290: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x692290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x692294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x692294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x692298: 0xa3a50007  sb          $a1, 0x7($sp)
    ctx->pc = 0x692298u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 5));
    // 0x69229c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69229cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6922a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6922a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6922a4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x6922a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6922a8: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x6922a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6922ac: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x6922acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6922b0: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x6922b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6922b4: 0xa3a00004  sb          $zero, 0x4($sp)
    ctx->pc = 0x6922b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x6922b8: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6922B8u;
    SET_GPR_U32(ctx, 31, 0x6922C0u);
    ctx->pc = 0x6922BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6922B8u;
    // 0x6922bc: 0xa3a00005  sb          $zero, 0x5($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6922B8u, 0x6922C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6922C0u;
label_6922c0:
    // 0x6922c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6922c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6922c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6922c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6922c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6922C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6922CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6922C8u;
        // 0x6922cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6922C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6922D0u;
}

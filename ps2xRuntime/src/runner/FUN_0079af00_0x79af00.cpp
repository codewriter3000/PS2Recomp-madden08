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

// Function: FUN_0079af00
// Address: 0x79af00 - 0x79b160
void FUN_0079af00_0x79af00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079af00_0x79af00");
#endif

    switch (ctx->pc) {
        case 0x79af50u: goto label_79af50;
        case 0x79af60u: goto label_79af60;
        case 0x79af70u: goto label_79af70;
        case 0x79af78u: goto label_79af78;
        case 0x79af98u: goto label_79af98;
        case 0x79afc0u: goto label_79afc0;
        case 0x79b010u: goto label_79b010;
        case 0x79b0a8u: goto label_79b0a8;
        case 0x79b100u: goto label_79b100;
        default: break;
    }

    ctx->pc = 0x79af00u;

    // 0x79af00: 0x27bdfc50  addiu       $sp, $sp, -0x3B0
    ctx->pc = 0x79af00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966352));
    // 0x79af04: 0x7fb003a0  sq          $s0, 0x3A0($sp)
    ctx->pc = 0x79af04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 16));
    // 0x79af08: 0x7fb10390  sq          $s1, 0x390($sp)
    ctx->pc = 0x79af08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 17));
    // 0x79af0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x79af0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af10: 0x7fb20380  sq          $s2, 0x380($sp)
    ctx->pc = 0x79af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 18));
    // 0x79af14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x79af14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af18: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x79af18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af1c: 0xafa80300  sw          $t0, 0x300($sp)
    ctx->pc = 0x79af1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 768), GPR_U32(ctx, 8));
    // 0x79af20: 0x7fb30370  sq          $s3, 0x370($sp)
    ctx->pc = 0x79af20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 19));
    // 0x79af24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79af24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af28: 0x7fb40360  sq          $s4, 0x360($sp)
    ctx->pc = 0x79af28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 20));
    // 0x79af2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79af2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af30: 0x7fb50350  sq          $s5, 0x350($sp)
    ctx->pc = 0x79af30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 21));
    // 0x79af34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x79af34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79af38: 0x7fb60340  sq          $s6, 0x340($sp)
    ctx->pc = 0x79af38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 22));
    // 0x79af3c: 0x7fb70330  sq          $s7, 0x330($sp)
    ctx->pc = 0x79af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 23));
    // 0x79af40: 0x7fbe0320  sq          $fp, 0x320($sp)
    ctx->pc = 0x79af40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 30));
    // 0x79af44: 0xffbf0310  sd          $ra, 0x310($sp)
    ctx->pc = 0x79af44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 784), GPR_U64(ctx, 31));
    // 0x79af48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79AF48u;
    SET_GPR_U32(ctx, 31, 0x79AF50u);
    ctx->pc = 0x79AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AF48u;
    // 0x79af4c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79AF48u, 0x79AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AF50u;
label_79af50:
    // 0x79af50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x79af50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79af54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79AF58u;
    SET_GPR_U32(ctx, 31, 0x79AF60u);
    ctx->pc = 0x79AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AF58u;
    // 0x79af5c: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79AF58u, 0x79AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AF60u;
label_79af60:
    // 0x79af60: 0x8fa40300  lw          $a0, 0x300($sp)
    ctx->pc = 0x79af60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x79af64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79af64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79af68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79AF68u;
    SET_GPR_U32(ctx, 31, 0x79AF70u);
    ctx->pc = 0x79AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AF68u;
    // 0x79af6c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79AF68u, 0x79AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AF70u;
label_79af70:
    // 0x79af70: 0xc1e6986  jal         func_79A618
    ctx->pc = 0x79AF70u;
    SET_GPR_U32(ctx, 31, 0x79AF78u);
    ctx->pc = 0x79AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AF70u;
    // 0x79af74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A618u, 0x79AF70u, 0x79AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AF78u;
label_79af78:
    // 0x79af78: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x79af78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x79af7c: 0x27b600b0  addiu       $s6, $sp, 0xB0
    ctx->pc = 0x79af7cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x79af80: 0xafb002e0  sw          $s0, 0x2E0($sp)
    ctx->pc = 0x79af80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 736), GPR_U32(ctx, 16));
    // 0x79af84: 0x27b30220  addiu       $s3, $sp, 0x220
    ctx->pc = 0x79af84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x79af88: 0x27b502e0  addiu       $s5, $sp, 0x2E0
    ctx->pc = 0x79af88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x79af8c: 0x2408002a  addiu       $t0, $zero, 0x2A
    ctx->pc = 0x79af8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x79af90: 0x27a20158  addiu       $v0, $sp, 0x158
    ctx->pc = 0x79af90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x79af94: 0x0  nop
    ctx->pc = 0x79af94u;
    // NOP
label_79af98:
    // 0x79af98: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x79af98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x79af9c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x79af9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x79afa0: 0x0  nop
    ctx->pc = 0x79afa0u;
    // NOP
    // 0x79afa4: 0x0  nop
    ctx->pc = 0x79afa4u;
    // NOP
    // 0x79afa8: 0x0  nop
    ctx->pc = 0x79afa8u;
    // NOP
    // 0x79afac: 0x501fffa  bgez        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79AFACu;
    {
        const bool branch_taken_0x79afac = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x79AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AFACu;
        // 0x79afb0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79afac) {
            ctx->pc = 0x79AF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79af98;
        }
    }
    ctx->pc = 0x79AFB4u;
    // 0x79afb4: 0x2408002d  addiu       $t0, $zero, 0x2D
    ctx->pc = 0x79afb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x79afb8: 0x266200b4  addiu       $v0, $s3, 0xB4
    ctx->pc = 0x79afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 180));
    // 0x79afbc: 0x0  nop
    ctx->pc = 0x79afbcu;
    // NOP
label_79afc0:
    // 0x79afc0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x79afc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x79afc4: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x79afc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x79afc8: 0x0  nop
    ctx->pc = 0x79afc8u;
    // NOP
    // 0x79afcc: 0x0  nop
    ctx->pc = 0x79afccu;
    // NOP
    // 0x79afd0: 0x0  nop
    ctx->pc = 0x79afd0u;
    // NOP
    // 0x79afd4: 0x501fffa  bgez        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79AFD4u;
    {
        const bool branch_taken_0x79afd4 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x79AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AFD4u;
        // 0x79afd8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79afd4) {
            ctx->pc = 0x79AFC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79afc0;
        }
    }
    ctx->pc = 0x79AFDCu;
    // 0x79afdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79afdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79afe0: 0x3403bb80  ori         $v1, $zero, 0xBB80
    ctx->pc = 0x79afe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x79afe4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x79afe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79afe8: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x79afe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x79afec: 0x241e0014  addiu       $fp, $zero, 0x14
    ctx->pc = 0x79afecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x79aff0: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x79aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x79aff4: 0x241700fe  addiu       $s7, $zero, 0xFE
    ctx->pc = 0x79aff4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x79aff8: 0xafa401e0  sw          $a0, 0x1E0($sp)
    ctx->pc = 0x79aff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 4));
    // 0x79affc: 0x27b40160  addiu       $s4, $sp, 0x160
    ctx->pc = 0x79affcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x79b000: 0xafa00174  sw          $zero, 0x174($sp)
    ctx->pc = 0x79b000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 0));
    // 0x79b004: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x79B004u;
    {
        const bool branch_taken_0x79b004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B004u;
        // 0x79b008: 0x26500058  addiu       $s0, $s2, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b004) {
            ctx->pc = 0x79B0A0u;
            goto label_79b0a0;
        }
    }
    ctx->pc = 0x79B00Cu;
    // 0x79b00c: 0x0  nop
    ctx->pc = 0x79b00cu;
    // NOP
label_79b010:
    // 0x79b010: 0x2882002b  slti        $v0, $a0, 0x2B
    ctx->pc = 0x79b010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x79b014: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79B014u;
    {
        const bool branch_taken_0x79b014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B014u;
        // 0x79b018: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b014) {
            ctx->pc = 0x79B05Cu;
            goto label_79b05c;
        }
    }
    ctx->pc = 0x79B01Cu;
    // 0x79b01c: 0x8fa402e8  lw          $a0, 0x2E8($sp)
    ctx->pc = 0x79b01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 744)));
    // 0x79b020: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x79b020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x79b024: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x79b024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x79b028: 0x8fa202e4  lw          $v0, 0x2E4($sp)
    ctx->pc = 0x79b028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 740)));
    // 0x79b02c: 0x8fa402ec  lw          $a0, 0x2EC($sp)
    ctx->pc = 0x79b02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 748)));
    // 0x79b030: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79b030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x79b034: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x79b034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x79b038: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x79b038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x79b03c: 0x8fa302e4  lw          $v1, 0x2E4($sp)
    ctx->pc = 0x79b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 740)));
    // 0x79b040: 0x147e0017  bne         $v1, $fp, . + 4 + (0x17 << 2)
    ctx->pc = 0x79B040u;
    {
        const bool branch_taken_0x79b040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        ctx->pc = 0x79B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B040u;
        // 0x79b044: 0x8fa202ec  lw          $v0, 0x2EC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b040) {
            ctx->pc = 0x79B0A0u;
            goto label_79b0a0;
        }
    }
    ctx->pc = 0x79B048u;
    // 0x79b048: 0xae02fff0  sw          $v0, -0x10($s0)
    ctx->pc = 0x79b048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967280), GPR_U32(ctx, 2));
    // 0x79b04c: 0x8fa302f0  lw          $v1, 0x2F0($sp)
    ctx->pc = 0x79b04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x79b050: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x79b050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x79b054: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x79B054u;
    {
        const bool branch_taken_0x79b054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B054u;
        // 0x79b058: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b054) {
            ctx->pc = 0x79B0A0u;
            goto label_79b0a0;
        }
    }
    ctx->pc = 0x79B05Cu;
label_79b05c:
    // 0x79b05c: 0x2483ff80  addiu       $v1, $a0, -0x80
    ctx->pc = 0x79b05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967168));
    // 0x79b060: 0x2c62002e  sltiu       $v0, $v1, 0x2E
    ctx->pc = 0x79b060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x79b064: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x79B064u;
    {
        const bool branch_taken_0x79b064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b064) {
            ctx->pc = 0x79B068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B064u;
            // 0x79b068: 0x8fa402e8  lw          $a0, 0x2E8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B07Cu;
            goto label_79b07c;
        }
    }
    ctx->pc = 0x79B06Cu;
    // 0x79b06c: 0x1497000c  bne         $a0, $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x79B06Cu;
    {
        const bool branch_taken_0x79b06c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 23));
        ctx->pc = 0x79B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B06Cu;
        // 0x79b070: 0x93a50168  lbu         $a1, 0x168($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b06c) {
            ctx->pc = 0x79B0A0u;
            goto label_79b0a0;
        }
    }
    ctx->pc = 0x79B074u;
    // 0x79b074: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x79B074u;
    {
        const bool branch_taken_0x79b074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B074u;
        // 0x79b078: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b074) {
            ctx->pc = 0x79B0B8u;
            goto label_79b0b8;
        }
    }
    ctx->pc = 0x79B07Cu;
label_79b07c:
    // 0x79b07c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x79b07cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x79b080: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x79b080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x79b084: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x79b084u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x79b088: 0x8fa202e4  lw          $v0, 0x2E4($sp)
    ctx->pc = 0x79b088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 740)));
    // 0x79b08c: 0x8fa302ec  lw          $v1, 0x2EC($sp)
    ctx->pc = 0x79b08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 748)));
    // 0x79b090: 0x2442ff80  addiu       $v0, $v0, -0x80
    ctx->pc = 0x79b090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967168));
    // 0x79b094: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79b094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x79b098: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x79b098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x79b09c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x79b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_79b0a0:
    // 0x79b0a0: 0xc1e6b82  jal         func_79AE08
    ctx->pc = 0x79B0A0u;
    SET_GPR_U32(ctx, 31, 0x79B0A8u);
    ctx->pc = 0x79B0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B0A0u;
    // 0x79b0a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AE08u, 0x79B0A0u, 0x79B0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B0A8u;
label_79b0a8:
    // 0x79b0a8: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x79B0A8u;
    {
        const bool branch_taken_0x79b0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B0A8u;
        // 0x79b0ac: 0x8fa402e4  lw          $a0, 0x2E4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b0a8) {
            ctx->pc = 0x79B010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b010;
        }
    }
    ctx->pc = 0x79B0B0u;
    // 0x79b0b0: 0x93a50168  lbu         $a1, 0x168($sp)
    ctx->pc = 0x79b0b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x79b0b4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x79b0b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_79b0b8:
    // 0x79b0b8: 0x93a401e0  lbu         $a0, 0x1E0($sp)
    ctx->pc = 0x79b0b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x79b0bc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x79b0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79b0c0: 0x97a30170  lhu         $v1, 0x170($sp)
    ctx->pc = 0x79b0c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x79b0c4: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x79b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x79b0c8: 0xa2250002  sb          $a1, 0x2($s1)
    ctx->pc = 0x79b0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x79b0cc: 0xa2240003  sb          $a0, 0x3($s1)
    ctx->pc = 0x79b0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x79b0d0: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x79b0d0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x79b0d4: 0x8fa30300  lw          $v1, 0x300($sp)
    ctx->pc = 0x79b0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x79b0d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x79b0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x79b0dc: 0xa6470008  sh          $a3, 0x8($s2)
    ctx->pc = 0x79b0dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x79b0e0: 0xa2460007  sb          $a2, 0x7($s2)
    ctx->pc = 0x79b0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 7), (uint8_t)GPR_U32(ctx, 6));
    // 0x79b0e4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x79b0e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x79b0e8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x79B0E8u;
    {
        const bool branch_taken_0x79b0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B0E8u;
        // 0x79b0ec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b0e8) {
            ctx->pc = 0x79B130u;
            goto label_79b130;
        }
    }
    ctx->pc = 0x79B0F0u;
    // 0x79b0f0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x79b0f4: 0x2644000c  addiu       $a0, $s2, 0xC
    ctx->pc = 0x79b0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x79b0f8: 0x244603d8  addiu       $a2, $v0, 0x3D8
    ctx->pc = 0x79b0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 984));
    // 0x79b0fc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x79b0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_79b100:
    // 0x79b100: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x79b100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x79b104: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x79b104u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x79b108: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x79b108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x79b10c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x79b10cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x79b110: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79b110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79b114: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x79b114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x79b118: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x79b118u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79b11c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x79b11cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x79b120: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x79b120u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x79b124: 0x103102a  slt         $v0, $t0, $v1
    ctx->pc = 0x79b124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79b128: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x79B128u;
    {
        const bool branch_taken_0x79b128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B128u;
        // 0x79b12c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b128) {
            ctx->pc = 0x79B100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b100;
        }
    }
    ctx->pc = 0x79B130u;
label_79b130:
    // 0x79b130: 0x7bb003a0  lq          $s0, 0x3A0($sp)
    ctx->pc = 0x79b130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x79b134: 0x7bb10390  lq          $s1, 0x390($sp)
    ctx->pc = 0x79b134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x79b138: 0x7bb20380  lq          $s2, 0x380($sp)
    ctx->pc = 0x79b138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x79b13c: 0x7bb30370  lq          $s3, 0x370($sp)
    ctx->pc = 0x79b13cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x79b140: 0x7bb40360  lq          $s4, 0x360($sp)
    ctx->pc = 0x79b140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x79b144: 0x7bb50350  lq          $s5, 0x350($sp)
    ctx->pc = 0x79b144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x79b148: 0x7bb60340  lq          $s6, 0x340($sp)
    ctx->pc = 0x79b148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x79b14c: 0x7bb70330  lq          $s7, 0x330($sp)
    ctx->pc = 0x79b14cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x79b150: 0x7bbe0320  lq          $fp, 0x320($sp)
    ctx->pc = 0x79b150u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x79b154: 0xdfbf0310  ld          $ra, 0x310($sp)
    ctx->pc = 0x79b154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x79b158: 0x3e00008  jr          $ra
    ctx->pc = 0x79B158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B158u;
        // 0x79b15c: 0x27bd03b0  addiu       $sp, $sp, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B160u;
}

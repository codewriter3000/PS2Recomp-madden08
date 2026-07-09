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

// Function: FUN_0050af78
// Address: 0x50af78 - 0x50bb78
void FUN_0050af78_0x50af78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050af78_0x50af78");
#endif

    switch (ctx->pc) {
        case 0x50afd0u: goto label_50afd0;
        case 0x50afe0u: goto label_50afe0;
        case 0x50aff4u: goto label_50aff4;
        case 0x50b000u: goto label_50b000;
        case 0x50b018u: goto label_50b018;
        case 0x50b034u: goto label_50b034;
        case 0x50b06cu: goto label_50b06c;
        case 0x50b088u: goto label_50b088;
        case 0x50b0e4u: goto label_50b0e4;
        case 0x50b124u: goto label_50b124;
        case 0x50b138u: goto label_50b138;
        case 0x50b168u: goto label_50b168;
        case 0x50b178u: goto label_50b178;
        case 0x50b1a8u: goto label_50b1a8;
        case 0x50b1b0u: goto label_50b1b0;
        case 0x50b210u: goto label_50b210;
        case 0x50b220u: goto label_50b220;
        case 0x50b22cu: goto label_50b22c;
        case 0x50b2dcu: goto label_50b2dc;
        case 0x50b2f4u: goto label_50b2f4;
        case 0x50b300u: goto label_50b300;
        case 0x50b314u: goto label_50b314;
        case 0x50b320u: goto label_50b320;
        case 0x50b334u: goto label_50b334;
        case 0x50b340u: goto label_50b340;
        case 0x50b418u: goto label_50b418;
        case 0x50b44cu: goto label_50b44c;
        case 0x50b474u: goto label_50b474;
        case 0x50b4c8u: goto label_50b4c8;
        case 0x50b504u: goto label_50b504;
        case 0x50b558u: goto label_50b558;
        case 0x50b588u: goto label_50b588;
        case 0x50b598u: goto label_50b598;
        case 0x50b5acu: goto label_50b5ac;
        case 0x50b5c0u: goto label_50b5c0;
        case 0x50b5dcu: goto label_50b5dc;
        case 0x50b64cu: goto label_50b64c;
        case 0x50b658u: goto label_50b658;
        case 0x50b668u: goto label_50b668;
        case 0x50b68cu: goto label_50b68c;
        case 0x50b6b0u: goto label_50b6b0;
        case 0x50b6c0u: goto label_50b6c0;
        case 0x50b7a0u: goto label_50b7a0;
        case 0x50b7c0u: goto label_50b7c0;
        case 0x50b7dcu: goto label_50b7dc;
        case 0x50b7fcu: goto label_50b7fc;
        case 0x50b80cu: goto label_50b80c;
        case 0x50b820u: goto label_50b820;
        case 0x50b834u: goto label_50b834;
        case 0x50b87cu: goto label_50b87c;
        case 0x50b8a8u: goto label_50b8a8;
        case 0x50b8b4u: goto label_50b8b4;
        case 0x50b8c4u: goto label_50b8c4;
        case 0x50b940u: goto label_50b940;
        case 0x50b948u: goto label_50b948;
        case 0x50b980u: goto label_50b980;
        case 0x50b9c8u: goto label_50b9c8;
        case 0x50ba04u: goto label_50ba04;
        case 0x50ba2cu: goto label_50ba2c;
        case 0x50ba68u: goto label_50ba68;
        case 0x50ba88u: goto label_50ba88;
        case 0x50baa4u: goto label_50baa4;
        case 0x50bae0u: goto label_50bae0;
        case 0x50bafcu: goto label_50bafc;
        case 0x50bb24u: goto label_50bb24;
        default: break;
    }

    ctx->pc = 0x50af78u;

    // 0x50af78: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x50af78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x50af7c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x50af7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x50af80: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x50af80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x50af84: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x50af84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50af88: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x50af88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x50af8c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x50af8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50af90: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x50af90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x50af94: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x50af94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50af98: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x50af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x50af9c: 0x269501b0  addiu       $s5, $s4, 0x1B0
    ctx->pc = 0x50af9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x50afa0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x50afa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x50afa4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x50afa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x50afa8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x50afa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x50afac: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x50afacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x50afb0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x50afb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x50afb4: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x50afb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x50afb8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x50afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x50afbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x50afbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x50afc0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50AFC0u;
    {
        const bool branch_taken_0x50afc0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x50AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AFC0u;
        // 0x50afc4: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50afc0) {
            ctx->pc = 0x50AFD8u;
            goto label_50afd8;
        }
    }
    ctx->pc = 0x50AFC8u;
    // 0x50afc8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50AFC8u;
    SET_GPR_U32(ctx, 31, 0x50AFD0u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50AFC8u, 0x50AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AFD0u;
label_50afd0:
    // 0x50afd0: 0x104002d2  beqz        $v0, . + 4 + (0x2D2 << 2)
    ctx->pc = 0x50AFD0u;
    {
        const bool branch_taken_0x50afd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50afd0) {
            ctx->pc = 0x50BB1Cu;
            goto label_50bb1c;
        }
    }
    ctx->pc = 0x50AFD8u;
label_50afd8:
    // 0x50afd8: 0xc147480  jal         func_51D200
    ctx->pc = 0x50AFD8u;
    SET_GPR_U32(ctx, 31, 0x50AFE0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50AFD8u, 0x50AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AFE0u;
label_50afe0:
    // 0x50afe0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50afe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50afe4: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x50AFE4u;
    {
        const bool branch_taken_0x50afe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x50AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50AFE4u;
        // 0x50afe8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50afe4) {
            ctx->pc = 0x50B05Cu;
            goto label_50b05c;
        }
    }
    ctx->pc = 0x50AFECu;
    // 0x50afec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x50AFECu;
    SET_GPR_U32(ctx, 31, 0x50AFF4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x50AFECu, 0x50AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50AFF4u;
label_50aff4:
    // 0x50aff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50aff8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50AFF8u;
    SET_GPR_U32(ctx, 31, 0x50B000u);
    ctx->pc = 0x50AFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50AFF8u;
    // 0x50affc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50AFF8u, 0x50B000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B000u;
label_50b000:
    // 0x50b000: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x50b000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50b004: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x50B004u;
    {
        const bool branch_taken_0x50b004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B004u;
        // 0x50b008: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b004) {
            ctx->pc = 0x50B05Cu;
            goto label_50b05c;
        }
    }
    ctx->pc = 0x50B00Cu;
    // 0x50b00c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x50b00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b010: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50B010u;
    {
        const bool branch_taken_0x50b010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B010u;
        // 0x50b014: 0x24160043  addiu       $s6, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b010) {
            ctx->pc = 0x50B01Cu;
            goto label_50b01c;
        }
    }
    ctx->pc = 0x50B018u;
label_50b018:
    // 0x50b018: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x50b018u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50b01c:
    // 0x50b01c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x50b01cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x50b020: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x50B020u;
    {
        const bool branch_taken_0x50b020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B020u;
        // 0x50b024: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b020) {
            ctx->pc = 0x50B05Cu;
            goto label_50b05c;
        }
    }
    ctx->pc = 0x50B028u;
    // 0x50b028: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x50b028u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x50b02c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50B02Cu;
    SET_GPR_U32(ctx, 31, 0x50B034u);
    ctx->pc = 0x50B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B02Cu;
    // 0x50b030: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50B02Cu, 0x50B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B034u;
label_50b034:
    // 0x50b034: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50b034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b038: 0x1284fff7  beq         $s4, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x50B038u;
    {
        const bool branch_taken_0x50b038 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x50B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B038u;
        // 0x50b03c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b038) {
            ctx->pc = 0x50B018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50b018;
        }
    }
    ctx->pc = 0x50B040u;
    // 0x50b040: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x50b040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x50b044: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x50b044u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50b048: 0x1476fff3  bne         $v1, $s6, . + 4 + (-0xD << 2)
    ctx->pc = 0x50B048u;
    {
        const bool branch_taken_0x50b048 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x50B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B048u;
        // 0x50b04c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b048) {
            ctx->pc = 0x50B018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50b018;
        }
    }
    ctx->pc = 0x50B050u;
    // 0x50b050: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50b050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b054: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x50b054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x50b058: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x50b058u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_50b05c:
    // 0x50b05c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50B05Cu;
    {
        const bool branch_taken_0x50b05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B05Cu;
        // 0x50b060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b05c) {
            ctx->pc = 0x50B074u;
            goto label_50b074;
        }
    }
    ctx->pc = 0x50B064u;
    // 0x50b064: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x50B064u;
    SET_GPR_U32(ctx, 31, 0x50B06Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x50B064u, 0x50B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B06Cu;
label_50b06c:
    // 0x50b06c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50B06Cu;
    {
        const bool branch_taken_0x50b06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B06Cu;
        // 0x50b070: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b06c) {
            ctx->pc = 0x50B078u;
            goto label_50b078;
        }
    }
    ctx->pc = 0x50B074u;
label_50b074:
    // 0x50b074: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50b074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50b078:
    // 0x50b078: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x50B078u;
    {
        const bool branch_taken_0x50b078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50b078) {
            ctx->pc = 0x50B07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B078u;
            // 0x50b07c: 0x86820bb4  lh          $v0, 0xBB4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B0A0u;
            goto label_50b0a0;
        }
    }
    ctx->pc = 0x50B080u;
    // 0x50b080: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x50B080u;
    SET_GPR_U32(ctx, 31, 0x50B088u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x50B080u, 0x50B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B088u;
label_50b088:
    // 0x50b088: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50b088u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50b08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50b090: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50B090u;
    {
        const bool branch_taken_0x50b090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50b090) {
            ctx->pc = 0x50B094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B090u;
            // 0x50b094: 0x86820bb4  lh          $v0, 0xBB4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B0A0u;
            goto label_50b0a0;
        }
    }
    ctx->pc = 0x50B098u;
    // 0x50b098: 0x100002a0  b           . + 4 + (0x2A0 << 2)
    ctx->pc = 0x50B098u;
    {
        const bool branch_taken_0x50b098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B098u;
        // 0x50b09c: 0xa2430015  sb          $v1, 0x15($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 21), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b098) {
            ctx->pc = 0x50BB1Cu;
            goto label_50bb1c;
        }
    }
    ctx->pc = 0x50B0A0u;
label_50b0a0:
    // 0x50b0a0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x50b0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x50b0a4: 0x86850ba0  lh          $a1, 0xBA0($s4)
    ctx->pc = 0x50b0a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 2976)));
    // 0x50b0a8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x50b0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x50b0ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x50b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x50b0b0: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x50b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x50b0b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50b0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50b0b8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x50b0b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x50b0bc: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x50b0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x50b0c0: 0xc4302a  slt         $a2, $a2, $a0
    ctx->pc = 0x50b0c0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50b0c4: 0x2482001f  addiu       $v0, $a0, 0x1F
    ctx->pc = 0x50b0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
    // 0x50b0c8: 0x86100b  movn        $v0, $a0, $a2
    ctx->pc = 0x50b0c8u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x50b0cc: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x50b0ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x50b0d0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x50b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x50b0d4: 0x12600270  beqz        $s3, . + 4 + (0x270 << 2)
    ctx->pc = 0x50B0D4u;
    {
        const bool branch_taken_0x50b0d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B0D4u;
        // 0x50b0d8: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b0d4) {
            ctx->pc = 0x50BA98u;
            goto label_50ba98;
        }
    }
    ctx->pc = 0x50B0DCu;
    // 0x50b0dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50B0DCu;
    SET_GPR_U32(ctx, 31, 0x50B0E4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50B0DCu, 0x50B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B0E4u;
label_50b0e4:
    // 0x50b0e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50b0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50b0e8: 0x8e850400  lw          $a1, 0x400($s4)
    ctx->pc = 0x50b0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
    // 0x50b0ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50b0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50b0f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50b0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50b0f4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x50b0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x50b0f8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x50b0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x50b0fc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x50b0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x50b100: 0x14a40006  bne         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50B100u;
    {
        const bool branch_taken_0x50b100 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x50b100) {
            ctx->pc = 0x50B11Cu;
            goto label_50b11c;
        }
    }
    ctx->pc = 0x50B108u;
    // 0x50b108: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x50b108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b10c: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x50b10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50b110: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x50b110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50b114: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x50B114u;
    {
        const bool branch_taken_0x50b114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B114u;
        // 0x50b118: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b114) {
            ctx->pc = 0x50B1FCu;
            goto label_50b1fc;
        }
    }
    ctx->pc = 0x50B11Cu;
label_50b11c:
    // 0x50b11c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x50B11Cu;
    SET_GPR_U32(ctx, 31, 0x50B124u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x50B11Cu, 0x50B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B124u;
label_50b124:
    // 0x50b124: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x50b124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50b128: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x50B128u;
    {
        const bool branch_taken_0x50b128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B128u;
        // 0x50b12c: 0x268401b0  addiu       $a0, $s4, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b128) {
            ctx->pc = 0x50B170u;
            goto label_50b170;
        }
    }
    ctx->pc = 0x50B130u;
    // 0x50b130: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x50B130u;
    SET_GPR_U32(ctx, 31, 0x50B138u);
    ctx->pc = 0x50B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B130u;
    // 0x50b134: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x50B130u, 0x50B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B138u;
label_50b138:
    // 0x50b138: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x50b138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x50b13c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b13cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b140: 0x0  nop
    ctx->pc = 0x50b140u;
    // NOP
    // 0x50b144: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50b144u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50b148: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50b148u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x50b14c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x50b14cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50b150: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x50b150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x50b154: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50b154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b158: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x50b158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x50b15c: 0x3012  mflo        $a2
    ctx->pc = 0x50b15cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x50b160: 0xc184082  jal         func_610208
    ctx->pc = 0x50B160u;
    SET_GPR_U32(ctx, 31, 0x50B168u);
    ctx->pc = 0x50B164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B160u;
    // 0x50b164: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x50B160u, 0x50B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B168u;
label_50b168:
    // 0x50b168: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x50B168u;
    {
        const bool branch_taken_0x50b168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50b168) {
            ctx->pc = 0x50B1A8u;
            goto label_50b1a8;
        }
    }
    ctx->pc = 0x50B170u;
label_50b170:
    // 0x50b170: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x50B170u;
    SET_GPR_U32(ctx, 31, 0x50B178u);
    ctx->pc = 0x50B174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B170u;
    // 0x50b174: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x50B170u, 0x50B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B178u;
label_50b178:
    // 0x50b178: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x50b178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x50b17c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x50b17cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x50b180: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b184: 0x0  nop
    ctx->pc = 0x50b184u;
    // NOP
    // 0x50b188: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50b188u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50b18c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50b18cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x50b190: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x50b190u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x50b194: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x50b194u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x50b198: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50b198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b19c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x50b19cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x50b1a0: 0xc184082  jal         func_610208
    ctx->pc = 0x50B1A0u;
    SET_GPR_U32(ctx, 31, 0x50B1A8u);
    ctx->pc = 0x50B1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B1A0u;
    // 0x50b1a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x50B1A0u, 0x50B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B1A8u;
label_50b1a8:
    // 0x50b1a8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x50B1A8u;
    SET_GPR_U32(ctx, 31, 0x50B1B0u);
    ctx->pc = 0x50B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B1A8u;
    // 0x50b1ac: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x50B1A8u, 0x50B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B1B0u;
label_50b1b0:
    // 0x50b1b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x50b1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50b1b4: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x50b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x50b1b8: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x50B1B8u;
    {
        const bool branch_taken_0x50b1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B1B8u;
        // 0x50b1bc: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b1b8) {
            ctx->pc = 0x50B200u;
            goto label_50b200;
        }
    }
    ctx->pc = 0x50B1C0u;
    // 0x50b1c0: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x50b1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b1c4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x50b1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50b1c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50b1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50b1cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50b1ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50b1d0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50b1d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50b1d4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50b1d4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50b1d8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x50b1d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b1dc: 0x0  nop
    ctx->pc = 0x50b1dcu;
    // NOP
    // 0x50b1e0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x50B1E0u;
    {
        const bool branch_taken_0x50b1e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B1E0u;
        // 0x50b1e4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b1e0) {
            ctx->pc = 0x50B200u;
            goto label_50b200;
        }
    }
    ctx->pc = 0x50B1E8u;
    // 0x50b1e8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x50b1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x50b1ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b1ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b1f0: 0x0  nop
    ctx->pc = 0x50b1f0u;
    // NOP
    // 0x50b1f4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50b1f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50b1f8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x50b1f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_50b1fc:
    // 0x50b1fc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x50b1fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_50b200:
    // 0x50b200: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50b200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50b204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b208: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50B208u;
    SET_GPR_U32(ctx, 31, 0x50B210u);
    ctx->pc = 0x50B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B208u;
    // 0x50b20c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50B208u, 0x50B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B210u;
label_50b210:
    // 0x50b210: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x50b210u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b214: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50b214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50b218: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50B218u;
    SET_GPR_U32(ctx, 31, 0x50B220u);
    ctx->pc = 0x50B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B218u;
    // 0x50b21c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50B218u, 0x50B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B220u;
label_50b220:
    // 0x50b220: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x50b220u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b224: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x50B224u;
    SET_GPR_U32(ctx, 31, 0x50B22Cu);
    ctx->pc = 0x50B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B224u;
    // 0x50b228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x50B224u, 0x50B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B22Cu;
label_50b22c:
    // 0x50b22c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x50b22cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x50b230: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x50b230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x50b234: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b238: 0x0  nop
    ctx->pc = 0x50b238u;
    // NOP
    // 0x50b23c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50b23cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b240: 0x0  nop
    ctx->pc = 0x50b240u;
    // NOP
    // 0x50b244: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x50B244u;
    {
        const bool branch_taken_0x50b244 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50b244) {
            ctx->pc = 0x50B248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B244u;
            // 0x50b248: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B24Cu;
            goto label_50b24c;
        }
    }
    ctx->pc = 0x50B24Cu;
label_50b24c:
    // 0x50b24c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50b24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50b250: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50b254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50b258: 0xa2420016  sb          $v0, 0x16($s2)
    ctx->pc = 0x50b258u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x50b25c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x50b25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x50b260: 0x1220006b  beqz        $s1, . + 4 + (0x6B << 2)
    ctx->pc = 0x50B260u;
    {
        const bool branch_taken_0x50b260 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B260u;
        // 0x50b264: 0xae560004  sw          $s6, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b260) {
            ctx->pc = 0x50B410u;
            goto label_50b410;
        }
    }
    ctx->pc = 0x50B268u;
    // 0x50b268: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x50b268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50b26c: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x50b26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x50b270: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x50b270u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50b274: 0x10830066  beq         $a0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x50B274u;
    {
        const bool branch_taken_0x50b274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x50B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B274u;
        // 0x50b278: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b274) {
            ctx->pc = 0x50B410u;
            goto label_50b410;
        }
    }
    ctx->pc = 0x50B27Cu;
    // 0x50b27c: 0x28820039  slti        $v0, $a0, 0x39
    ctx->pc = 0x50b27cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x50b280: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50B280u;
    {
        const bool branch_taken_0x50b280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B280u;
        // 0x50b284: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b280) {
            ctx->pc = 0x50B298u;
            goto label_50b298;
        }
    }
    ctx->pc = 0x50B288u;
    // 0x50b288: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50B288u;
    {
        const bool branch_taken_0x50b288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x50B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B288u;
        // 0x50b28c: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b288) {
            ctx->pc = 0x50B2ACu;
            goto label_50b2ac;
        }
    }
    ctx->pc = 0x50B290u;
    // 0x50b290: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x50B290u;
    {
        const bool branch_taken_0x50b290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B290u;
        // 0x50b294: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b290) {
            ctx->pc = 0x50B2E8u;
            goto label_50b2e8;
        }
    }
    ctx->pc = 0x50B298u;
label_50b298:
    // 0x50b298: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x50b298u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x50b29c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x50B29Cu;
    {
        const bool branch_taken_0x50b29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B29Cu;
        // 0x50b2a0: 0x28820060  slti        $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b29c) {
            ctx->pc = 0x50B2E0u;
            goto label_50b2e0;
        }
    }
    ctx->pc = 0x50B2A4u;
    // 0x50b2a4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x50B2A4u;
    {
        const bool branch_taken_0x50b2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B2A4u;
        // 0x50b2a8: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b2a4) {
            ctx->pc = 0x50B2E4u;
            goto label_50b2e4;
        }
    }
    ctx->pc = 0x50B2ACu;
label_50b2ac:
    // 0x50b2ac: 0x92830b30  lbu         $v1, 0xB30($s4)
    ctx->pc = 0x50b2acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x50b2b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x50b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50b2b4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50B2B4u;
    {
        const bool branch_taken_0x50b2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B2B4u;
        // 0x50b2b8: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b2b4) {
            ctx->pc = 0x50B2E4u;
            goto label_50b2e4;
        }
    }
    ctx->pc = 0x50B2BCu;
    // 0x50b2bc: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x50b2bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x50b2c0: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x50b2c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x50b2c4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50B2C4u;
    {
        const bool branch_taken_0x50b2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B2C4u;
        // 0x50b2c8: 0x90a20001  lbu         $v0, 0x1($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b2c4) {
            ctx->pc = 0x50B2D0u;
            goto label_50b2d0;
        }
    }
    ctx->pc = 0x50B2CCu;
    // 0x50b2cc: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x50b2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_50b2d0:
    // 0x50b2d0: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x50b2d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50b2d4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50B2D4u;
    SET_GPR_U32(ctx, 31, 0x50B2DCu);
    ctx->pc = 0x50B2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B2D4u;
    // 0x50b2d8: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50B2D4u, 0x50B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B2DCu;
label_50b2dc:
    // 0x50b2dc: 0x42880b  movn        $s1, $v0, $v0
    ctx->pc = 0x50b2dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_50b2e0:
    // 0x50b2e0: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x50b2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_50b2e4:
    // 0x50b2e4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x50b2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_50b2e8:
    // 0x50b2e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x50b2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b2ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50B2ECu;
    SET_GPR_U32(ctx, 31, 0x50B2F4u);
    ctx->pc = 0x50B2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B2ECu;
    // 0x50b2f0: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50B2ECu, 0x50B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B2F4u;
label_50b2f4:
    // 0x50b2f4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50b2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50b2f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50B2F8u;
    SET_GPR_U32(ctx, 31, 0x50B300u);
    ctx->pc = 0x50B2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B2F8u;
    // 0x50b2fc: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50B2F8u, 0x50B300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B300u;
label_50b300:
    // 0x50b300: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x50b300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b304: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x50b304u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b308: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x50b308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b30c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50B30Cu;
    SET_GPR_U32(ctx, 31, 0x50B314u);
    ctx->pc = 0x50B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B30Cu;
    // 0x50b310: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50B30Cu, 0x50B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B314u;
label_50b314:
    // 0x50b314: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50b314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50b318: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50B318u;
    SET_GPR_U32(ctx, 31, 0x50B320u);
    ctx->pc = 0x50B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B318u;
    // 0x50b31c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50B318u, 0x50B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B320u;
label_50b320:
    // 0x50b320: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x50b320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x50b324: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x50b324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x50b328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50b328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b32c: 0xc184082  jal         func_610208
    ctx->pc = 0x50B32Cu;
    SET_GPR_U32(ctx, 31, 0x50B334u);
    ctx->pc = 0x50B330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B32Cu;
    // 0x50b330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x50B32Cu, 0x50B334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B334u;
label_50b334:
    // 0x50b334: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50b334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b338: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B338u;
    SET_GPR_U32(ctx, 31, 0x50B340u);
    ctx->pc = 0x50B33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B338u;
    // 0x50b33c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B338u, 0x50B340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B340u;
label_50b340:
    // 0x50b340: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50b340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50b344: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50b344u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50b348: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x50b348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x50b34c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x50b34cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50b350: 0x0  nop
    ctx->pc = 0x50b350u;
    // NOP
    // 0x50b354: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x50b354u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x50b358: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x50b358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x50b35c: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x50b35cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50b360: 0x3c030009  lui         $v1, 0x9
    ctx->pc = 0x50b360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)9 << 16));
    // 0x50b364: 0xc66101cc  lwc1        $f1, 0x1CC($s3)
    ctx->pc = 0x50b364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50b368: 0x34633e93  ori         $v1, $v1, 0x3E93
    ctx->pc = 0x50b368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16019);
    // 0x50b36c: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x50b36cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x50b370: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x50b370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x50b374: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x50b374u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x50b378: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b37c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x50b37cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x50b380: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x50b380u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x50b384: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x50b384u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x50b388: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x50b388u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x50b38c: 0x0  nop
    ctx->pc = 0x50b38cu;
    // NOP
    // 0x50b390: 0x0  nop
    ctx->pc = 0x50b390u;
    // NOP
    // 0x50b394: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x50b394u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x50b398: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50b398u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x50b39c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x50b39cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x50b3a0: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x50b3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x50b3a4: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x50b3a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b3a8: 0x0  nop
    ctx->pc = 0x50b3a8u;
    // NOP
    // 0x50b3ac: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x50B3ACu;
    {
        const bool branch_taken_0x50b3ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B3ACu;
        // 0x50b3b0: 0x62300b  movn        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b3ac) {
            ctx->pc = 0x50B3E0u;
            goto label_50b3e0;
        }
    }
    ctx->pc = 0x50B3B4u;
    // 0x50b3b4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50b3b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50b3b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b3b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b3bc: 0x0  nop
    ctx->pc = 0x50b3bcu;
    // NOP
    // 0x50b3c0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50b3c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b3c4: 0x0  nop
    ctx->pc = 0x50b3c4u;
    // NOP
    // 0x50b3c8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x50B3C8u;
    {
        const bool branch_taken_0x50b3c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B3C8u;
        // 0x50b3cc: 0x617c2  srl         $v0, $a2, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b3c8) {
            ctx->pc = 0x50B3D8u;
            goto label_50b3d8;
        }
    }
    ctx->pc = 0x50B3D0u;
    // 0x50b3d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50B3D0u;
    {
        const bool branch_taken_0x50b3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B3D0u;
        // 0x50b3d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b3d0) {
            ctx->pc = 0x50B3E0u;
            goto label_50b3e0;
        }
    }
    ctx->pc = 0x50B3D8u;
label_50b3d8:
    // 0x50b3d8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x50b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x50b3dc: 0x23043  sra         $a2, $v0, 1
    ctx->pc = 0x50b3dcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 1));
label_50b3e0:
    // 0x50b3e0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50b3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50b3e4: 0x2f02023  subu        $a0, $s7, $s0
    ctx->pc = 0x50b3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x50b3e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50b3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50b3ec: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x50b3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x50b3f0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x50b3f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x50b3f4: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x50b3f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50b3f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x50B3F8u;
    {
        const bool branch_taken_0x50b3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B3F8u;
        // 0x50b3fc: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b3f8) {
            ctx->pc = 0x50B408u;
            goto label_50b408;
        }
    }
    ctx->pc = 0x50B400u;
    // 0x50b400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50B400u;
    {
        const bool branch_taken_0x50b400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B400u;
        // 0x50b404: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b400) {
            ctx->pc = 0x50B40Cu;
            goto label_50b40c;
        }
    }
    ctx->pc = 0x50B408u;
label_50b408:
    // 0x50b408: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x50b408u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_50b40c:
    // 0x50b40c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x50b40cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_50b410:
    // 0x50b410: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x50B410u;
    SET_GPR_U32(ctx, 31, 0x50B418u);
    ctx->pc = 0x50B414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B410u;
    // 0x50b414: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x50B410u, 0x50B418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B418u;
label_50b418:
    // 0x50b418: 0xc66101cc  lwc1        $f1, 0x1CC($s3)
    ctx->pc = 0x50b418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50b41c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50b41cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b420: 0x0  nop
    ctx->pc = 0x50b420u;
    // NOP
    // 0x50b424: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x50b424u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b428: 0x0  nop
    ctx->pc = 0x50b428u;
    // NOP
    // 0x50b42c: 0x450100c5  bc1t        . + 4 + (0xC5 << 2)
    ctx->pc = 0x50B42Cu;
    {
        const bool branch_taken_0x50b42c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B42Cu;
        // 0x50b430: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b42c) {
            ctx->pc = 0x50B744u;
            goto label_50b744;
        }
    }
    ctx->pc = 0x50B434u;
    // 0x50b434: 0x8e830400  lw          $v1, 0x400($s4)
    ctx->pc = 0x50b434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
    // 0x50b438: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x50b438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x50b43c: 0x106200c1  beq         $v1, $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x50B43Cu;
    {
        const bool branch_taken_0x50b43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50b43c) {
            ctx->pc = 0x50B744u;
            goto label_50b744;
        }
    }
    ctx->pc = 0x50B444u;
    // 0x50b444: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x50B444u;
    SET_GPR_U32(ctx, 31, 0x50B44Cu);
    ctx->pc = 0x50B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B444u;
    // 0x50b448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x50B444u, 0x50B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B44Cu;
label_50b44c:
    // 0x50b44c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x50B44Cu;
    {
        const bool branch_taken_0x50b44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50b44c) {
            ctx->pc = 0x50B450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B44Cu;
            // 0x50b450: 0x8e6501d0  lw          $a1, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B46Cu;
            goto label_50b46c;
        }
    }
    ctx->pc = 0x50B454u;
    // 0x50b454: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x50b454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x50b458: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50B458u;
    {
        const bool branch_taken_0x50b458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x50B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B458u;
        // 0x50b45c: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b458) {
            ctx->pc = 0x50B468u;
            goto label_50b468;
        }
    }
    ctx->pc = 0x50B460u;
    // 0x50b460: 0x160200b8  bne         $s0, $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x50B460u;
    {
        const bool branch_taken_0x50b460 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x50b460) {
            ctx->pc = 0x50B744u;
            goto label_50b744;
        }
    }
    ctx->pc = 0x50B468u;
label_50b468:
    // 0x50b468: 0x8e6501d0  lw          $a1, 0x1D0($s3)
    ctx->pc = 0x50b468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
label_50b46c:
    // 0x50b46c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B46Cu;
    SET_GPR_U32(ctx, 31, 0x50B474u);
    ctx->pc = 0x50B470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B46Cu;
    // 0x50b470: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B46Cu, 0x50B474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B474u;
label_50b474:
    // 0x50b474: 0x3c03006e  lui         $v1, 0x6E
    ctx->pc = 0x50b474u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)110 << 16));
    // 0x50b478: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x50b478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x50b47c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50b47cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50b480: 0x5460012d  bnel        $v1, $zero, . + 4 + (0x12D << 2)
    ctx->pc = 0x50B480u;
    {
        const bool branch_taken_0x50b480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50b480) {
            ctx->pc = 0x50B484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B480u;
            // 0x50b484: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B488u;
    // 0x50b488: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x50b488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x50b48c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b48cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b490: 0x0  nop
    ctx->pc = 0x50b490u;
    // NOP
    // 0x50b494: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50b494u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b498: 0x0  nop
    ctx->pc = 0x50b498u;
    // NOP
    // 0x50b49c: 0x4502009f  bc1fl       . + 4 + (0x9F << 2)
    ctx->pc = 0x50B49Cu;
    {
        const bool branch_taken_0x50b49c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50b49c) {
            ctx->pc = 0x50B4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B49Cu;
            // 0x50b4a0: 0xa2400016  sb          $zero, 0x16($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B71Cu;
            goto label_50b71c;
        }
    }
    ctx->pc = 0x50B4A4u;
    // 0x50b4a4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50b4a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x50b4a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b4a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b4ac: 0x0  nop
    ctx->pc = 0x50b4acu;
    // NOP
    // 0x50b4b0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50b4b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b4b4: 0x0  nop
    ctx->pc = 0x50b4b4u;
    // NOP
    // 0x50b4b8: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x50B4B8u;
    {
        const bool branch_taken_0x50b4b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50b4b8) {
            ctx->pc = 0x50B550u;
            goto label_50b550;
        }
    }
    ctx->pc = 0x50B4C0u;
    // 0x50b4c0: 0xc181624  jal         func_605890
    ctx->pc = 0x50B4C0u;
    SET_GPR_U32(ctx, 31, 0x50B4C8u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x50B4C0u, 0x50B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B4C8u;
label_50b4c8:
    // 0x50b4c8: 0x2c42002d  sltiu       $v0, $v0, 0x2D
    ctx->pc = 0x50b4c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x50b4cc: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x50B4CCu;
    {
        const bool branch_taken_0x50b4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50b4cc) {
            ctx->pc = 0x50B550u;
            goto label_50b550;
        }
    }
    ctx->pc = 0x50B4D4u;
    // 0x50b4d4: 0x92830b30  lbu         $v1, 0xB30($s4)
    ctx->pc = 0x50b4d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x50b4d8: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x50b4d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x50b4dc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x50B4DCu;
    {
        const bool branch_taken_0x50b4dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B4DCu;
        // 0x50b4e0: 0x2862000a  slti        $v0, $v1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b4dc) {
            ctx->pc = 0x50B550u;
            goto label_50b550;
        }
    }
    ctx->pc = 0x50B4E4u;
    // 0x50b4e4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x50B4E4u;
    {
        const bool branch_taken_0x50b4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50b4e4) {
            ctx->pc = 0x50B4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B4E4u;
            // 0x50b4e8: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B4FCu;
            goto label_50b4fc;
        }
    }
    ctx->pc = 0x50B4ECu;
    // 0x50b4ec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x50b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x50b4f0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x50B4F0u;
    {
        const bool branch_taken_0x50b4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50b4f0) {
            ctx->pc = 0x50B550u;
            goto label_50b550;
        }
    }
    ctx->pc = 0x50B4F8u;
    // 0x50b4f8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x50b4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_50b4fc:
    // 0x50b4fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B4FCu;
    SET_GPR_U32(ctx, 31, 0x50B504u);
    ctx->pc = 0x50B500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B4FCu;
    // 0x50b500: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B4FCu, 0x50B504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B504u;
label_50b504:
    // 0x50b504: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x50b504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b508: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50b508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50b50c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50b50cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50b510: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x50b510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x50b514: 0x2c62023  subu        $a0, $s6, $a2
    ctx->pc = 0x50b514u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 6)));
    // 0x50b518: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x50b518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x50b51c: 0xa4282a  slt         $a1, $a1, $a0
    ctx->pc = 0x50b51cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50b520: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x50B520u;
    {
        const bool branch_taken_0x50b520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B520u;
        // 0x50b524: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b520) {
            ctx->pc = 0x50B53Cu;
            goto label_50b53c;
        }
    }
    ctx->pc = 0x50B528u;
    // 0x50b528: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x50b528u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x50b52c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x50b52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x50b530: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x50b530u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x50b534: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50B534u;
    {
        const bool branch_taken_0x50b534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B534u;
        // 0x50b538: 0xc21023  subu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b534) {
            ctx->pc = 0x50B54Cu;
            goto label_50b54c;
        }
    }
    ctx->pc = 0x50B53Cu;
label_50b53c:
    // 0x50b53c: 0x1117c2  srl         $v0, $s1, 31
    ctx->pc = 0x50b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    // 0x50b540: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x50b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x50b544: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x50b544u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x50b548: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x50b548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_50b54c:
    // 0x50b54c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x50b54cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_50b550:
    // 0x50b550: 0xc181624  jal         func_605890
    ctx->pc = 0x50B550u;
    SET_GPR_U32(ctx, 31, 0x50B558u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x50B550u, 0x50B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B558u;
label_50b558:
    // 0x50b558: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x50b558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x50b55c: 0x104000f6  beqz        $v0, . + 4 + (0xF6 << 2)
    ctx->pc = 0x50B55Cu;
    {
        const bool branch_taken_0x50b55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B55Cu;
        // 0x50b560: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b55c) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B564u;
    // 0x50b564: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50b564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50b568: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b56c: 0x0  nop
    ctx->pc = 0x50b56cu;
    // NOP
    // 0x50b570: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50b570u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b574: 0x0  nop
    ctx->pc = 0x50b574u;
    // NOP
    // 0x50b578: 0x450000ef  bc1f        . + 4 + (0xEF << 2)
    ctx->pc = 0x50B578u;
    {
        const bool branch_taken_0x50b578 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50b578) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B580u;
    // 0x50b580: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x50B580u;
    SET_GPR_U32(ctx, 31, 0x50B588u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x50B580u, 0x50B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B588u;
label_50b588:
    // 0x50b588: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x50B588u;
    {
        const bool branch_taken_0x50b588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B588u;
        // 0x50b58c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b588) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B590u;
    // 0x50b590: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x50B590u;
    SET_GPR_U32(ctx, 31, 0x50B598u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x50B590u, 0x50B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B598u;
label_50b598:
    // 0x50b598: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x50b598u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50b59c: 0x144000e6  bnez        $v0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x50B59Cu;
    {
        const bool branch_taken_0x50b59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B59Cu;
        // 0x50b5a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b59c) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B5A4u;
    // 0x50b5a4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50B5A4u;
    SET_GPR_U32(ctx, 31, 0x50B5ACu);
    ctx->pc = 0x50B5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B5A4u;
    // 0x50b5a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50B5A4u, 0x50B5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B5ACu;
label_50b5ac:
    // 0x50b5ac: 0x144000e2  bnez        $v0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x50B5ACu;
    {
        const bool branch_taken_0x50b5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B5ACu;
        // 0x50b5b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b5ac) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B5B4u;
    // 0x50b5b4: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x50b5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x50b5b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B5B8u;
    SET_GPR_U32(ctx, 31, 0x50B5C0u);
    ctx->pc = 0x50B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B5B8u;
    // 0x50b5bc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B5B8u, 0x50B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B5C0u;
label_50b5c0:
    // 0x50b5c0: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x50b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x50b5c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50b5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50b5c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50b5c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50b5cc: 0x146000da  bnez        $v1, . + 4 + (0xDA << 2)
    ctx->pc = 0x50B5CCu;
    {
        const bool branch_taken_0x50b5cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B5CCu;
        // 0x50b5d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b5cc) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B5D4u;
    // 0x50b5d4: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x50B5D4u;
    SET_GPR_U32(ctx, 31, 0x50B5DCu);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x50B5D4u, 0x50B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B5DCu;
label_50b5dc:
    // 0x50b5dc: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x50b5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50b5e0: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x50b5e0u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x50b5e4: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x50b5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50b5e8: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x50b5e8u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x50b5ec: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x50b5ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x50b5f0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x50b5f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b5f4: 0x0  nop
    ctx->pc = 0x50b5f4u;
    // NOP
    // 0x50b5f8: 0x450000ce  bc1f        . + 4 + (0xCE << 2)
    ctx->pc = 0x50B5F8u;
    {
        const bool branch_taken_0x50b5f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B5F8u;
        // 0x50b5fc: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b5f8) {
            ctx->pc = 0x50B934u;
            goto label_50b934;
        }
    }
    ctx->pc = 0x50B600u;
    // 0x50b600: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x50b600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b604: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50b604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50b608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b60c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x50b60cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x50b610: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50b610u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b614: 0x0  nop
    ctx->pc = 0x50b614u;
    // NOP
    // 0x50b618: 0x450000c7  bc1f        . + 4 + (0xC7 << 2)
    ctx->pc = 0x50B618u;
    {
        const bool branch_taken_0x50b618 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B618u;
        // 0x50b61c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b618) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B620u;
    // 0x50b620: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x50b620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b624: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x50b624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x50b628: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b62c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x50b62cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x50b630: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50b630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b634: 0x0  nop
    ctx->pc = 0x50b634u;
    // NOP
    // 0x50b638: 0x450000bf  bc1f        . + 4 + (0xBF << 2)
    ctx->pc = 0x50B638u;
    {
        const bool branch_taken_0x50b638 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B638u;
        // 0x50b63c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b638) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B640u;
    // 0x50b640: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x50b640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b644: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50B644u;
    SET_GPR_U32(ctx, 31, 0x50B64Cu);
    ctx->pc = 0x50B648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B644u;
    // 0x50b648: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50B644u, 0x50B64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B64Cu;
label_50b64c:
    // 0x50b64c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50b64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50b650: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50B650u;
    SET_GPR_U32(ctx, 31, 0x50B658u);
    ctx->pc = 0x50B654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B650u;
    // 0x50b654: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50B650u, 0x50B658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B658u;
label_50b658:
    // 0x50b658: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x50b658u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b65c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b660: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B660u;
    SET_GPR_U32(ctx, 31, 0x50B668u);
    ctx->pc = 0x50B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B660u;
    // 0x50b664: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B660u, 0x50B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B668u;
label_50b668:
    // 0x50b668: 0x3c030067  lui         $v1, 0x67
    ctx->pc = 0x50b668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)103 << 16));
    // 0x50b66c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50b66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b670: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x50b670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x50b674: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x50b674u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50b678: 0x146000af  bnez        $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x50B678u;
    {
        const bool branch_taken_0x50b678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B678u;
        // 0x50b67c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b678) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B680u;
    // 0x50b680: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x50b680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b684: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B684u;
    SET_GPR_U32(ctx, 31, 0x50B68Cu);
    ctx->pc = 0x50B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B684u;
    // 0x50b688: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B684u, 0x50B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B68Cu;
label_50b68c:
    // 0x50b68c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x50b68cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50b690: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x50B690u;
    {
        const bool branch_taken_0x50b690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B690u;
        // 0x50b694: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b690) {
            ctx->pc = 0x50B934u;
            goto label_50b934;
        }
    }
    ctx->pc = 0x50B698u;
    // 0x50b698: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50b698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b69c: 0x3442e38e  ori         $v0, $v0, 0xE38E
    ctx->pc = 0x50b69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
    // 0x50b6a0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x50b6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b6a4: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x50b6a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50b6a8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B6A8u;
    SET_GPR_U32(ctx, 31, 0x50B6B0u);
    ctx->pc = 0x50B6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B6A8u;
    // 0x50b6ac: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B6A8u, 0x50B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B6B0u;
label_50b6b0:
    // 0x50b6b0: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x50b6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b6b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50b6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b6b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B6B8u;
    SET_GPR_U32(ctx, 31, 0x50B6C0u);
    ctx->pc = 0x50B6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B6B8u;
    // 0x50b6bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B6B8u, 0x50B6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B6C0u;
label_50b6c0:
    // 0x50b6c0: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x50b6c0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50b6c4: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x50B6C4u;
    {
        const bool branch_taken_0x50b6c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x50b6c4) {
            ctx->pc = 0x50B6C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B6C4u;
            // 0x50b6c8: 0xae560004  sw          $s6, 0x4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50B6CCu;
            goto label_50b6cc;
        }
    }
    ctx->pc = 0x50B6CCu;
label_50b6cc:
    // 0x50b6cc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50b6d0: 0x2762023  subu        $a0, $s3, $s6
    ctx->pc = 0x50b6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x50b6d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50b6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50b6d8: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x50b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x50b6dc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x50b6dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x50b6e0: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x50b6e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50b6e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50B6E4u;
    {
        const bool branch_taken_0x50b6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B6E4u;
        // 0x50b6e8: 0x1117c2  srl         $v0, $s1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b6e4) {
            ctx->pc = 0x50B704u;
            goto label_50b704;
        }
    }
    ctx->pc = 0x50B6ECu;
    // 0x50b6ec: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x50b6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b6f0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x50b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x50b6f4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x50b6f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x50b6f8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x50b6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x50b6fc: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x50B6FCu;
    {
        const bool branch_taken_0x50b6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B6FCu;
        // 0x50b700: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b6fc) {
            ctx->pc = 0x50B934u;
            goto label_50b934;
        }
    }
    ctx->pc = 0x50B704u;
label_50b704:
    // 0x50b704: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x50b704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b708: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x50b708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x50b70c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x50b70cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x50b710: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x50b710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x50b714: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x50B714u;
    {
        const bool branch_taken_0x50b714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B714u;
        // 0x50b718: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b714) {
            ctx->pc = 0x50B934u;
            goto label_50b934;
        }
    }
    ctx->pc = 0x50B71Cu;
label_50b71c:
    // 0x50b71c: 0x3c013dea  lui         $at, 0x3DEA
    ctx->pc = 0x50b71cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15850 << 16));
    // 0x50b720: 0x34210ea1  ori         $at, $at, 0xEA1
    ctx->pc = 0x50b720u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3745);
    // 0x50b724: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b728: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x50b728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x50b72c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50b72cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50b730: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b734: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x50b734u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x50b738: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x50b738u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x50b73c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x50B73Cu;
    {
        const bool branch_taken_0x50b73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B73Cu;
        // 0x50b740: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b73c) {
            ctx->pc = 0x50B934u;
            goto label_50b934;
        }
    }
    ctx->pc = 0x50B744u;
label_50b744:
    // 0x50b744: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x50b744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x50b748: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b74c: 0x0  nop
    ctx->pc = 0x50b74cu;
    // NOP
    // 0x50b750: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50b750u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b754: 0x0  nop
    ctx->pc = 0x50b754u;
    // NOP
    // 0x50b758: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x50B758u;
    {
        const bool branch_taken_0x50b758 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B758u;
        // 0x50b75c: 0xa2400016  sb          $zero, 0x16($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b758) {
            ctx->pc = 0x50B784u;
            goto label_50b784;
        }
    }
    ctx->pc = 0x50B760u;
    // 0x50b760: 0x3c013e9d  lui         $at, 0x3E9D
    ctx->pc = 0x50b760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16029 << 16));
    // 0x50b764: 0x3421fd13  ori         $at, $at, 0xFD13
    ctx->pc = 0x50b764u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64787);
    // 0x50b768: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50b768u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50b76c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x50b76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x50b770: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x50b770u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x50b774: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b778: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x50b778u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x50b77c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x50B77Cu;
    {
        const bool branch_taken_0x50b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B77Cu;
        // 0x50b780: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b77c) {
            ctx->pc = 0x50B7F0u;
            goto label_50b7f0;
        }
    }
    ctx->pc = 0x50B784u;
label_50b784:
    // 0x50b784: 0x8e830400  lw          $v1, 0x400($s4)
    ctx->pc = 0x50b784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
    // 0x50b788: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50b788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x50b78c: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x50B78Cu;
    {
        const bool branch_taken_0x50b78c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50b78c) {
            ctx->pc = 0x50B7F4u;
            goto label_50b7f4;
        }
    }
    ctx->pc = 0x50B794u;
    // 0x50b794: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x50b794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b798: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B798u;
    SET_GPR_U32(ctx, 31, 0x50B7A0u);
    ctx->pc = 0x50B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B798u;
    // 0x50b79c: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B798u, 0x50B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B7A0u;
label_50b7a0:
    // 0x50b7a0: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x50b7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x50b7a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50b7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b7a8: 0x34637777  ori         $v1, $v1, 0x7777
    ctx->pc = 0x50b7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)30583);
    // 0x50b7ac: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x50b7acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50b7b0: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x50B7B0u;
    {
        const bool branch_taken_0x50b7b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50b7b0) {
            ctx->pc = 0x50B7F4u;
            goto label_50b7f4;
        }
    }
    ctx->pc = 0x50B7B8u;
    // 0x50b7b8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x50B7B8u;
    SET_GPR_U32(ctx, 31, 0x50B7C0u);
    ctx->pc = 0x50B7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B7B8u;
    // 0x50b7bc: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x50B7B8u, 0x50B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B7C0u;
label_50b7c0:
    // 0x50b7c0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x50b7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50b7c4: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x50b7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x50b7c8: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x50B7C8u;
    {
        const bool branch_taken_0x50b7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B7C8u;
        // 0x50b7cc: 0x1027c2  srl         $a0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b7c8) {
            ctx->pc = 0x50B7F4u;
            goto label_50b7f4;
        }
    }
    ctx->pc = 0x50B7D0u;
    // 0x50b7d0: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x50b7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x50b7d4: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x50B7D4u;
    SET_GPR_U32(ctx, 31, 0x50B7DCu);
    ctx->pc = 0x50B7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B7D4u;
    // 0x50b7d8: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x50B7D4u, 0x50B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B7DCu;
label_50b7dc:
    // 0x50b7dc: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x50b7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x50b7e0: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x50b7e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x50b7e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b7e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b7e8: 0x0  nop
    ctx->pc = 0x50b7e8u;
    // NOP
    // 0x50b7ec: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x50b7ecu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_50b7f0:
    // 0x50b7f0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x50b7f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_50b7f4:
    // 0x50b7f4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x50B7F4u;
    SET_GPR_U32(ctx, 31, 0x50B7FCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x50B7F4u, 0x50B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B7FCu;
label_50b7fc:
    // 0x50b7fc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x50B7FCu;
    {
        const bool branch_taken_0x50b7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B7FCu;
        // 0x50b800: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b7fc) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B804u;
    // 0x50b804: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x50B804u;
    SET_GPR_U32(ctx, 31, 0x50B80Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x50B804u, 0x50B80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B80Cu;
label_50b80c:
    // 0x50b80c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x50b80cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50b810: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x50B810u;
    {
        const bool branch_taken_0x50b810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B810u;
        // 0x50b814: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b810) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B818u;
    // 0x50b818: 0xc181624  jal         func_605890
    ctx->pc = 0x50B818u;
    SET_GPR_U32(ctx, 31, 0x50B820u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x50B818u, 0x50B820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B820u;
label_50b820:
    // 0x50b820: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x50b820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x50b824: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x50B824u;
    {
        const bool branch_taken_0x50b824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B824u;
        // 0x50b828: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b824) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B82Cu;
    // 0x50b82c: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x50B82Cu;
    SET_GPR_U32(ctx, 31, 0x50B834u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x50B82Cu, 0x50B834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B834u;
label_50b834:
    // 0x50b834: 0xc6a30000  lwc1        $f3, 0x0($s5)
    ctx->pc = 0x50b834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50b838: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x50b838u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x50b83c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x50b83cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x50b840: 0x46001805  abs.s       $f0, $f3
    ctx->pc = 0x50b840u;
    ctx->f[0] = FPU_ABS_S(ctx->f[3]);
    // 0x50b844: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50b844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b848: 0x0  nop
    ctx->pc = 0x50b848u;
    // NOP
    // 0x50b84c: 0x45000039  bc1f        . + 4 + (0x39 << 2)
    ctx->pc = 0x50B84Cu;
    {
        const bool branch_taken_0x50b84c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B84Cu;
        // 0x50b850: 0xe7a20010  swc1        $f2, 0x10($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b84c) {
            ctx->pc = 0x50B934u;
            goto label_50b934;
        }
    }
    ctx->pc = 0x50B854u;
    // 0x50b854: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x50b854u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x50b858: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50b858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50b85c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b85cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b860: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50b860u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50b864: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50b864u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b868: 0x0  nop
    ctx->pc = 0x50b868u;
    // NOP
    // 0x50b86c: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x50B86Cu;
    {
        const bool branch_taken_0x50b86c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B86Cu;
        // 0x50b870: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b86c) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B874u;
    // 0x50b874: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50B874u;
    SET_GPR_U32(ctx, 31, 0x50B87Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50B874u, 0x50B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B87Cu;
label_50b87c:
    // 0x50b87c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50b87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50b880: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x50b880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b884: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50b884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50b888: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50b888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50b88c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x50b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x50b890: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x50b890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b894: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x50b894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x50b898: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x50b898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b89c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x50b89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b8a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50B8A0u;
    SET_GPR_U32(ctx, 31, 0x50B8A8u);
    ctx->pc = 0x50B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B8A0u;
    // 0x50b8a4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50B8A0u, 0x50B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B8A8u;
label_50b8a8:
    // 0x50b8a8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50b8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50b8ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50B8ACu;
    SET_GPR_U32(ctx, 31, 0x50B8B4u);
    ctx->pc = 0x50B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B8ACu;
    // 0x50b8b0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50B8ACu, 0x50B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B8B4u;
label_50b8b4:
    // 0x50b8b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50b8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b8b8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50b8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b8bc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B8BCu;
    SET_GPR_U32(ctx, 31, 0x50B8C4u);
    ctx->pc = 0x50B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B8BCu;
    // 0x50b8c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B8BCu, 0x50B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B8C4u;
label_50b8c4:
    // 0x50b8c4: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x50b8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x50b8c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50b8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50b8cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50b8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50b8d0: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x50b8d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50b8d4: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x50B8D4u;
    {
        const bool branch_taken_0x50b8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B8D4u;
        // 0x50b8d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b8d4) {
            ctx->pc = 0x50B938u;
            goto label_50b938;
        }
    }
    ctx->pc = 0x50B8DCu;
    // 0x50b8dc: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x50b8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b8e0: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50b8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50b8e4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50b8e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50b8e8: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x50b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x50b8ec: 0xb01023  subu        $v0, $a1, $s0
    ctx->pc = 0x50b8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x50b8f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50b8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50b8f4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50b8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50b8f8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50b8f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50b8fc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50B8FCu;
    {
        const bool branch_taken_0x50b8fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B8FCu;
        // 0x50b900: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b8fc) {
            ctx->pc = 0x50B91Cu;
            goto label_50b91c;
        }
    }
    ctx->pc = 0x50B904u;
    // 0x50b904: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x50b904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x50b908: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x50b908u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50b90c: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x50b90cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x50b910: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x50b910u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x50b914: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x50B914u;
    {
        const bool branch_taken_0x50b914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B914u;
        // 0x50b918: 0xa21023  subu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b914) {
            ctx->pc = 0x50B930u;
            goto label_50b930;
        }
    }
    ctx->pc = 0x50B91Cu;
label_50b91c:
    // 0x50b91c: 0x26220003  addiu       $v0, $s1, 0x3
    ctx->pc = 0x50b91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x50b920: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x50b920u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50b924: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x50b924u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x50b928: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x50b928u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x50b92c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x50b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_50b930:
    // 0x50b930: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x50b930u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_50b934:
    // 0x50b934: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50b934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_50b938:
    // 0x50b938: 0xc142ab8  jal         func_50AAE0
    ctx->pc = 0x50B938u;
    SET_GPR_U32(ctx, 31, 0x50B940u);
    ctx->pc = 0x50B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B938u;
    // 0x50b93c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50AAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50AAE0u, 0x50B938u, 0x50B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B940u;
label_50b940:
    // 0x50b940: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50B940u;
    SET_GPR_U32(ctx, 31, 0x50B948u);
    ctx->pc = 0x50B944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B940u;
    // 0x50b944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50B940u, 0x50B948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B948u;
label_50b948:
    // 0x50b948: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x50B948u;
    {
        const bool branch_taken_0x50b948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50b948) {
            ctx->pc = 0x50B94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B948u;
            // 0x50b94c: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BA0Cu;
            goto label_50ba0c;
        }
    }
    ctx->pc = 0x50B950u;
    // 0x50b950: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x50b950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b954: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50b954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50b958: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50b958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50b95c: 0xc6a20004  lwc1        $f2, 0x4($s5)
    ctx->pc = 0x50b95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50b960: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x50b960u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x50b964: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x50b964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b968: 0x0  nop
    ctx->pc = 0x50b968u;
    // NOP
    // 0x50b96c: 0x45020027  bc1fl       . + 4 + (0x27 << 2)
    ctx->pc = 0x50B96Cu;
    {
        const bool branch_taken_0x50b96c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50b96c) {
            ctx->pc = 0x50B970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B96Cu;
            // 0x50b970: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BA0Cu;
            goto label_50ba0c;
        }
    }
    ctx->pc = 0x50B974u;
    // 0x50b974: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x50b974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b978: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B978u;
    SET_GPR_U32(ctx, 31, 0x50B980u);
    ctx->pc = 0x50B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B978u;
    // 0x50b97c: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B978u, 0x50B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B980u;
label_50b980:
    // 0x50b980: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x50b980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x50b984: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x50b984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x50b988: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50b988u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50b98c: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x50B98Cu;
    {
        const bool branch_taken_0x50b98c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B98Cu;
        // 0x50b990: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b98c) {
            ctx->pc = 0x50B9FCu;
            goto label_50b9fc;
        }
    }
    ctx->pc = 0x50B994u;
    // 0x50b994: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x50b994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b998: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x50b998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50b99c: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x50b99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x50b9a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50b9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50b9a4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50b9a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50b9a8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50b9a8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50b9ac: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x50b9acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b9b0: 0x0  nop
    ctx->pc = 0x50b9b0u;
    // NOP
    // 0x50b9b4: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x50B9B4u;
    {
        const bool branch_taken_0x50b9b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50b9b4) {
            ctx->pc = 0x50B9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50B9B4u;
            // 0x50b9b8: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50BA0Cu;
            goto label_50ba0c;
        }
    }
    ctx->pc = 0x50B9BCu;
    // 0x50b9bc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x50b9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50b9c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50B9C0u;
    SET_GPR_U32(ctx, 31, 0x50B9C8u);
    ctx->pc = 0x50B9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B9C0u;
    // 0x50b9c4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50B9C0u, 0x50B9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50B9C8u;
label_50b9c8:
    // 0x50b9c8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x50b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x50b9cc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50b9ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50b9d0: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x50B9D0u;
    {
        const bool branch_taken_0x50b9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B9D0u;
        // 0x50b9d4: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b9d0) {
            ctx->pc = 0x50BA08u;
            goto label_50ba08;
        }
    }
    ctx->pc = 0x50B9D8u;
    // 0x50b9d8: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x50b9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50b9dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50b9dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b9e0: 0x0  nop
    ctx->pc = 0x50b9e0u;
    // NOP
    // 0x50b9e4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x50B9E4u;
    {
        const bool branch_taken_0x50b9e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B9E4u;
        // 0x50b9e8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b9e4) {
            ctx->pc = 0x50BA08u;
            goto label_50ba08;
        }
    }
    ctx->pc = 0x50B9ECu;
    // 0x50b9ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50b9ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50b9f0: 0x0  nop
    ctx->pc = 0x50b9f0u;
    // NOP
    // 0x50b9f4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x50B9F4u;
    {
        const bool branch_taken_0x50b9f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50B9F4u;
        // 0x50b9f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50b9f4) {
            ctx->pc = 0x50BA08u;
            goto label_50ba08;
        }
    }
    ctx->pc = 0x50B9FCu;
label_50b9fc:
    // 0x50b9fc: 0xc142946  jal         func_50A518
    ctx->pc = 0x50B9FCu;
    SET_GPR_U32(ctx, 31, 0x50BA04u);
    ctx->pc = 0x50BA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50B9FCu;
    // 0x50ba00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A518u, 0x50B9FCu, 0x50BA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BA04u;
label_50ba04:
    // 0x50ba04: 0x8eb60018  lw          $s6, 0x18($s5)
    ctx->pc = 0x50ba04u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_50ba08:
    // 0x50ba08: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x50ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_50ba0c:
    // 0x50ba0c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50ba0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50ba10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50ba10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50ba14: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50ba14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50ba18: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x50ba18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x50ba1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50ba1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ba20: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x50ba20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x50ba24: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50BA24u;
    SET_GPR_U32(ctx, 31, 0x50BA2Cu);
    ctx->pc = 0x50BA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BA24u;
    // 0x50ba28: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50BA24u, 0x50BA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BA2Cu;
label_50ba2c:
    // 0x50ba2c: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x50ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x50ba30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50ba30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ba34: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x50ba34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x50ba38: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x50ba38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50ba3c: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x50BA3Cu;
    {
        const bool branch_taken_0x50ba3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BA3Cu;
        // 0x50ba40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ba3c) {
            ctx->pc = 0x50BAA8u;
            goto label_50baa8;
        }
    }
    ctx->pc = 0x50BA44u;
    // 0x50ba44: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x50ba44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x50ba48: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x50ba48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x50ba4c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x50ba4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x50ba50: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50ba50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50ba54: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50ba54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50ba58: 0x222180b  movn        $v1, $s1, $v0
    ctx->pc = 0x50ba58u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x50ba5c: 0x38083  sra         $s0, $v1, 2
    ctx->pc = 0x50ba5cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 2));
    // 0x50ba60: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x50BA60u;
    SET_GPR_U32(ctx, 31, 0x50BA68u);
    ctx->pc = 0x50BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BA60u;
    // 0x50ba64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x50BA60u, 0x50BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BA68u;
label_50ba68:
    // 0x50ba68: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x50ba68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x50ba6c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x50ba6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50ba70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x50ba70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ba74: 0x0  nop
    ctx->pc = 0x50ba74u;
    // NOP
    // 0x50ba78: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x50BA78u;
    {
        const bool branch_taken_0x50ba78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BA78u;
        // 0x50ba7c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ba78) {
            ctx->pc = 0x50BA8Cu;
            goto label_50ba8c;
        }
    }
    ctx->pc = 0x50BA80u;
    // 0x50ba80: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x50BA80u;
    SET_GPR_U32(ctx, 31, 0x50BA88u);
    ctx->pc = 0x50BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BA80u;
    // 0x50ba84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x50BA80u, 0x50BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BA88u;
label_50ba88:
    // 0x50ba88: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x50ba88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_50ba8c:
    // 0x50ba8c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x50ba8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x50ba90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50BA90u;
    {
        const bool branch_taken_0x50ba90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BA90u;
        // 0x50ba94: 0xa2400016  sb          $zero, 0x16($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ba90) {
            ctx->pc = 0x50BAA8u;
            goto label_50baa8;
        }
    }
    ctx->pc = 0x50BA98u;
label_50ba98:
    // 0x50ba98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50ba98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ba9c: 0xc142946  jal         func_50A518
    ctx->pc = 0x50BA9Cu;
    SET_GPR_U32(ctx, 31, 0x50BAA4u);
    ctx->pc = 0x50BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BA9Cu;
    // 0x50baa0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A518u, 0x50BA9Cu, 0x50BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BAA4u;
label_50baa4:
    // 0x50baa4: 0x8eb60018  lw          $s6, 0x18($s5)
    ctx->pc = 0x50baa4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_50baa8:
    // 0x50baa8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x50baa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x50baac: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x50baacu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50bab0: 0x3c013c11  lui         $at, 0x3C11
    ctx->pc = 0x50bab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15377 << 16));
    // 0x50bab4: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x50bab4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x50bab8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50bab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50babc: 0xc6a2001c  lwc1        $f2, 0x1C($s5)
    ctx->pc = 0x50babcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50bac0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50bac0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50bac4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x50bac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50bac8: 0x0  nop
    ctx->pc = 0x50bac8u;
    // NOP
    // 0x50bacc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x50BACCu;
    {
        const bool branch_taken_0x50bacc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50bacc) {
            ctx->pc = 0x50BB1Cu;
            goto label_50bb1c;
        }
    }
    ctx->pc = 0x50BAD4u;
    // 0x50bad4: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x50bad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x50bad8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50BAD8u;
    SET_GPR_U32(ctx, 31, 0x50BAE0u);
    ctx->pc = 0x50BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BAD8u;
    // 0x50badc: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50BAD8u, 0x50BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BAE0u;
label_50bae0:
    // 0x50bae0: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x50bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x50bae4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50bae4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50bae8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x50BAE8u;
    {
        const bool branch_taken_0x50bae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50bae8) {
            ctx->pc = 0x50BB1Cu;
            goto label_50bb1c;
        }
    }
    ctx->pc = 0x50BAF0u;
    // 0x50baf0: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x50baf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x50baf4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50BAF4u;
    SET_GPR_U32(ctx, 31, 0x50BAFCu);
    ctx->pc = 0x50BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BAF4u;
    // 0x50baf8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50BAF4u, 0x50BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BAFCu;
label_50bafc:
    // 0x50bafc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x50bafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x50bb00: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x50bb00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x50bb04: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50bb04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50bb08: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x50BB08u;
    {
        const bool branch_taken_0x50bb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50bb08) {
            ctx->pc = 0x50BB1Cu;
            goto label_50bb1c;
        }
    }
    ctx->pc = 0x50BB10u;
    // 0x50bb10: 0xae560008  sw          $s6, 0x8($s2)
    ctx->pc = 0x50bb10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 22));
    // 0x50bb14: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x50bb14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x50bb18: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x50bb18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_50bb1c:
    // 0x50bb1c: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50BB1Cu;
    SET_GPR_U32(ctx, 31, 0x50BB24u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50BB1Cu, 0x50BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BB24u;
label_50bb24:
    // 0x50bb24: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50BB24u;
    {
        const bool branch_taken_0x50bb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BB24u;
        // 0x50bb28: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bb24) {
            ctx->pc = 0x50BB48u;
            goto label_50bb48;
        }
    }
    ctx->pc = 0x50BB2Cu;
    // 0x50bb2c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x50bb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50bb30: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x50bb30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x50bb34: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x50bb34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x50bb38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50bb38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50bb3c: 0x0  nop
    ctx->pc = 0x50bb3cu;
    // NOP
    // 0x50bb40: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x50bb40u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x50bb44: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x50bb44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_50bb48:
    // 0x50bb48: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x50bb48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x50bb4c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x50bb4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x50bb50: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x50bb50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50bb54: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x50bb54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50bb58: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x50bb58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50bb5c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x50bb5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50bb60: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x50bb60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50bb64: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x50bb64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50bb68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x50bb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50bb6c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x50bb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50bb70: 0x3e00008  jr          $ra
    ctx->pc = 0x50BB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BB70u;
        // 0x50bb74: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50BB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50BB78u;
}

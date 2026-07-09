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

// Function: sub_003C2FB8
// Address: 0x3c2fb8 - 0x3c30b8
void sub_003C2FB8_0x3c2fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2FB8_0x3c2fb8");
#endif

    switch (ctx->pc) {
        case 0x3c2fb8u: goto label_3c2fb8;
        case 0x3c2fbcu: goto label_3c2fbc;
        case 0x3c2fc0u: goto label_3c2fc0;
        case 0x3c2fc4u: goto label_3c2fc4;
        case 0x3c2fc8u: goto label_3c2fc8;
        case 0x3c2fccu: goto label_3c2fcc;
        case 0x3c2fd0u: goto label_3c2fd0;
        case 0x3c2fd4u: goto label_3c2fd4;
        case 0x3c2fd8u: goto label_3c2fd8;
        case 0x3c2fdcu: goto label_3c2fdc;
        case 0x3c2fe0u: goto label_3c2fe0;
        case 0x3c2fe4u: goto label_3c2fe4;
        case 0x3c2fe8u: goto label_3c2fe8;
        case 0x3c2fecu: goto label_3c2fec;
        case 0x3c2ff0u: goto label_3c2ff0;
        case 0x3c2ff4u: goto label_3c2ff4;
        case 0x3c2ff8u: goto label_3c2ff8;
        case 0x3c2ffcu: goto label_3c2ffc;
        case 0x3c3000u: goto label_3c3000;
        case 0x3c3004u: goto label_3c3004;
        case 0x3c3008u: goto label_3c3008;
        case 0x3c300cu: goto label_3c300c;
        case 0x3c3010u: goto label_3c3010;
        case 0x3c3014u: goto label_3c3014;
        case 0x3c3018u: goto label_3c3018;
        case 0x3c301cu: goto label_3c301c;
        case 0x3c3020u: goto label_3c3020;
        case 0x3c3024u: goto label_3c3024;
        case 0x3c3028u: goto label_3c3028;
        case 0x3c302cu: goto label_3c302c;
        case 0x3c3030u: goto label_3c3030;
        case 0x3c3034u: goto label_3c3034;
        case 0x3c3038u: goto label_3c3038;
        case 0x3c303cu: goto label_3c303c;
        case 0x3c3040u: goto label_3c3040;
        case 0x3c3044u: goto label_3c3044;
        case 0x3c3048u: goto label_3c3048;
        case 0x3c304cu: goto label_3c304c;
        case 0x3c3050u: goto label_3c3050;
        case 0x3c3054u: goto label_3c3054;
        case 0x3c3058u: goto label_3c3058;
        case 0x3c305cu: goto label_3c305c;
        case 0x3c3060u: goto label_3c3060;
        case 0x3c3064u: goto label_3c3064;
        case 0x3c3068u: goto label_3c3068;
        case 0x3c306cu: goto label_3c306c;
        case 0x3c3070u: goto label_3c3070;
        case 0x3c3074u: goto label_3c3074;
        case 0x3c3078u: goto label_3c3078;
        case 0x3c307cu: goto label_3c307c;
        case 0x3c3080u: goto label_3c3080;
        case 0x3c3084u: goto label_3c3084;
        case 0x3c3088u: goto label_3c3088;
        case 0x3c308cu: goto label_3c308c;
        case 0x3c3090u: goto label_3c3090;
        case 0x3c3094u: goto label_3c3094;
        case 0x3c3098u: goto label_3c3098;
        case 0x3c309cu: goto label_3c309c;
        case 0x3c30a0u: goto label_3c30a0;
        case 0x3c30a4u: goto label_3c30a4;
        case 0x3c30a8u: goto label_3c30a8;
        case 0x3c30acu: goto label_3c30ac;
        case 0x3c30b0u: goto label_3c30b0;
        case 0x3c30b4u: goto label_3c30b4;
        default: break;
    }

    ctx->pc = 0x3c2fb8u;

label_3c2fb8:
    // 0x3c2fb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c2fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c2fbc:
    // 0x3c2fbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3c2fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c2fc0:
    // 0x3c2fc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c2fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c2fc4:
    // 0x3c2fc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c2fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c2fc8:
    // 0x3c2fc8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c2fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c2fcc:
    // 0x3c2fcc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c2fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c2fd0:
    // 0x3c2fd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c2fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2fd4:
    // 0x3c2fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2fd8:
    // 0x3c2fd8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3c2fd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c2fdc:
    // 0x3c2fdc: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x3c2fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
label_3c2fe0:
    // 0x3c2fe0: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x3c2fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
label_3c2fe4:
    // 0x3c2fe4: 0x8e250088  lw          $a1, 0x88($s1)
    ctx->pc = 0x3c2fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_3c2fe8:
    // 0x3c2fe8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c2fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c2fec:
    // 0x3c2fec: 0x84440130  lh          $a0, 0x130($v0)
    ctx->pc = 0x3c2fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 304)));
label_3c2ff0:
    // 0x3c2ff0: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x3c2ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
label_3c2ff4:
    // 0x3c2ff4: 0x60f809  jalr        $v1
label_3c2ff8:
    if (ctx->pc == 0x3C2FF8u) {
        ctx->pc = 0x3C2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2FF4u;
        // 0x3c2ff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2FFCu;
        goto label_3c2ffc;
    }
    ctx->pc = 0x3C2FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C2FFCu);
        ctx->pc = 0x3C2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2FF4u;
        // 0x3c2ff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2FF4u, 0x3C2FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2FFCu;
label_3c2ffc:
    // 0x3c2ffc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x3c2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c3000:
    // 0x3c3000: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x3c3000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_3c3004:
    // 0x3c3004: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x3c3004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_3c3008:
    // 0x3c3008: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x3c3008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_3c300c:
    // 0x3c300c: 0x60f809  jalr        $v1
label_3c3010:
    if (ctx->pc == 0x3C3010u) {
        ctx->pc = 0x3C3010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C300Cu;
        // 0x3c3010: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3014u;
        goto label_3c3014;
    }
    ctx->pc = 0x3C300Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C3014u);
        ctx->pc = 0x3C3010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C300Cu;
        // 0x3c3010: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C300Cu, 0x3C3014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3014u;
label_3c3014:
    // 0x3c3014: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c3014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3018:
    // 0x3c3018: 0xc117b46  jal         func_45ED18
label_3c301c:
    if (ctx->pc == 0x3C301Cu) {
        ctx->pc = 0x3C301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3018u;
        // 0x3c301c: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3020u;
        goto label_3c3020;
    }
    ctx->pc = 0x3C3018u;
    SET_GPR_U32(ctx, 31, 0x3C3020u);
    ctx->pc = 0x3C301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3018u;
    // 0x3c301c: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x3C3018u, 0x3C3020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3020u;
label_3c3020:
    // 0x3c3020: 0xae320034  sw          $s2, 0x34($s1)
    ctx->pc = 0x3c3020u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
label_3c3024:
    // 0x3c3024: 0x8e25008c  lw          $a1, 0x8C($s1)
    ctx->pc = 0x3c3024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c3028:
    // 0x3c3028: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c302c:
    // 0x3c302c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c302cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3030:
    // 0x3c3030: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3034:
    // 0x3c3034: 0x40f809  jalr        $v0
label_3c3038:
    if (ctx->pc == 0x3C3038u) {
        ctx->pc = 0x3C3038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3034u;
        // 0x3c3038: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C303Cu;
        goto label_3c303c;
    }
    ctx->pc = 0x3C3034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C303Cu);
        ctx->pc = 0x3C3038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3034u;
        // 0x3c3038: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3034u, 0x3C303Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C303Cu;
label_3c303c:
    // 0x3c303c: 0xc0cccf8  jal         func_3333E0
label_3c3040:
    if (ctx->pc == 0x3C3040u) {
        ctx->pc = 0x3C3040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C303Cu;
        // 0x3c3040: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3044u;
        goto label_3c3044;
    }
    ctx->pc = 0x3C303Cu;
    SET_GPR_U32(ctx, 31, 0x3C3044u);
    ctx->pc = 0x3C3040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C303Cu;
    // 0x3c3040: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3333E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3333E0u, 0x3C303Cu, 0x3C3044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3044u;
label_3c3044:
    // 0x3c3044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3048:
    // 0x3c3048: 0x26260068  addiu       $a2, $s1, 0x68
    ctx->pc = 0x3c3048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
label_3c304c:
    // 0x3c304c: 0xc0ccd6a  jal         func_3335A8
label_3c3050:
    if (ctx->pc == 0x3C3050u) {
        ctx->pc = 0x3C3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C304Cu;
        // 0x3c3050: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3054u;
        goto label_3c3054;
    }
    ctx->pc = 0x3C304Cu;
    SET_GPR_U32(ctx, 31, 0x3C3054u);
    ctx->pc = 0x3C3050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C304Cu;
    // 0x3c3050: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3335A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3335A8u, 0x3C304Cu, 0x3C3054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3054u;
label_3c3054:
    // 0x3c3054: 0xc117a02  jal         func_45E808
label_3c3058:
    if (ctx->pc == 0x3C3058u) {
        ctx->pc = 0x3C305Cu;
        goto label_3c305c;
    }
    ctx->pc = 0x3C3054u;
    SET_GPR_U32(ctx, 31, 0x3C305Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C3054u, 0x3C305Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C305Cu;
label_3c305c:
    // 0x3c305c: 0xc117170  jal         func_45C5C0
label_3c3060:
    if (ctx->pc == 0x3C3060u) {
        ctx->pc = 0x3C3060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C305Cu;
        // 0x3c3060: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3064u;
        goto label_3c3064;
    }
    ctx->pc = 0x3C305Cu;
    SET_GPR_U32(ctx, 31, 0x3C3064u);
    ctx->pc = 0x3C3060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C305Cu;
    // 0x3c3060: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C305Cu, 0x3C3064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3064u;
label_3c3064:
    // 0x3c3064: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c3064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3068:
    // 0x3c3068: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c3068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c306c:
    // 0x3c306c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c306cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c3070:
    // 0x3c3070: 0xc115ce6  jal         func_457398
label_3c3074:
    if (ctx->pc == 0x3C3074u) {
        ctx->pc = 0x3C3074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3070u;
        // 0x3c3074: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3078u;
        goto label_3c3078;
    }
    ctx->pc = 0x3C3070u;
    SET_GPR_U32(ctx, 31, 0x3C3078u);
    ctx->pc = 0x3C3074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3070u;
    // 0x3c3074: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C3070u, 0x3C3078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3078u;
label_3c3078:
    // 0x3c3078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c307c:
    // 0x3c307c: 0xc115cd0  jal         func_457340
label_3c3080:
    if (ctx->pc == 0x3C3080u) {
        ctx->pc = 0x3C3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C307Cu;
        // 0x3c3080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3084u;
        goto label_3c3084;
    }
    ctx->pc = 0x3C307Cu;
    SET_GPR_U32(ctx, 31, 0x3C3084u);
    ctx->pc = 0x3C3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C307Cu;
    // 0x3c3080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C307Cu, 0x3C3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3084u;
label_3c3084:
    // 0x3c3084: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c3084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c3088:
    // 0x3c3088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c3088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c308c:
    // 0x3c308c: 0x24632f68  addiu       $v1, $v1, 0x2F68
    ctx->pc = 0x3c308cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12136));
label_3c3090:
    // 0x3c3090: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c3090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3094:
    // 0x3c3094: 0xc117a4c  jal         func_45E930
label_3c3098:
    if (ctx->pc == 0x3C3098u) {
        ctx->pc = 0x3C3098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3094u;
        // 0x3c3098: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C309Cu;
        goto label_3c309c;
    }
    ctx->pc = 0x3C3094u;
    SET_GPR_U32(ctx, 31, 0x3C309Cu);
    ctx->pc = 0x3C3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3094u;
    // 0x3c3098: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C3094u, 0x3C309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C309Cu;
label_3c309c:
    // 0x3c309c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c309cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c30a0:
    // 0x3c30a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c30a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c30a4:
    // 0x3c30a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c30a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c30a8:
    // 0x3c30a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c30a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c30ac:
    // 0x3c30ac: 0x3e00008  jr          $ra
label_3c30b0:
    if (ctx->pc == 0x3C30B0u) {
        ctx->pc = 0x3C30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C30ACu;
        // 0x3c30b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C30B4u;
        goto label_3c30b4;
    }
    ctx->pc = 0x3C30ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C30ACu;
        // 0x3c30b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C30ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C30B4u;
label_3c30b4:
    // 0x3c30b4: 0x0  nop
    ctx->pc = 0x3c30b4u;
    // NOP
}

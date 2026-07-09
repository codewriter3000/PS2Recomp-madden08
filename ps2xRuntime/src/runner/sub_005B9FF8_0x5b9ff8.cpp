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

// Function: sub_005B9FF8
// Address: 0x5b9ff8 - 0x5ba0b8
void sub_005B9FF8_0x5b9ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B9FF8_0x5b9ff8");
#endif

    switch (ctx->pc) {
        case 0x5b9ff8u: goto label_5b9ff8;
        case 0x5b9ffcu: goto label_5b9ffc;
        case 0x5ba000u: goto label_5ba000;
        case 0x5ba004u: goto label_5ba004;
        case 0x5ba008u: goto label_5ba008;
        case 0x5ba00cu: goto label_5ba00c;
        case 0x5ba010u: goto label_5ba010;
        case 0x5ba014u: goto label_5ba014;
        case 0x5ba018u: goto label_5ba018;
        case 0x5ba01cu: goto label_5ba01c;
        case 0x5ba020u: goto label_5ba020;
        case 0x5ba024u: goto label_5ba024;
        case 0x5ba028u: goto label_5ba028;
        case 0x5ba02cu: goto label_5ba02c;
        case 0x5ba030u: goto label_5ba030;
        case 0x5ba034u: goto label_5ba034;
        case 0x5ba038u: goto label_5ba038;
        case 0x5ba03cu: goto label_5ba03c;
        case 0x5ba040u: goto label_5ba040;
        case 0x5ba044u: goto label_5ba044;
        case 0x5ba048u: goto label_5ba048;
        case 0x5ba04cu: goto label_5ba04c;
        case 0x5ba050u: goto label_5ba050;
        case 0x5ba054u: goto label_5ba054;
        case 0x5ba058u: goto label_5ba058;
        case 0x5ba05cu: goto label_5ba05c;
        case 0x5ba060u: goto label_5ba060;
        case 0x5ba064u: goto label_5ba064;
        case 0x5ba068u: goto label_5ba068;
        case 0x5ba06cu: goto label_5ba06c;
        case 0x5ba070u: goto label_5ba070;
        case 0x5ba074u: goto label_5ba074;
        case 0x5ba078u: goto label_5ba078;
        case 0x5ba07cu: goto label_5ba07c;
        case 0x5ba080u: goto label_5ba080;
        case 0x5ba084u: goto label_5ba084;
        case 0x5ba088u: goto label_5ba088;
        case 0x5ba08cu: goto label_5ba08c;
        case 0x5ba090u: goto label_5ba090;
        case 0x5ba094u: goto label_5ba094;
        case 0x5ba098u: goto label_5ba098;
        case 0x5ba09cu: goto label_5ba09c;
        case 0x5ba0a0u: goto label_5ba0a0;
        case 0x5ba0a4u: goto label_5ba0a4;
        case 0x5ba0a8u: goto label_5ba0a8;
        case 0x5ba0acu: goto label_5ba0ac;
        case 0x5ba0b0u: goto label_5ba0b0;
        case 0x5ba0b4u: goto label_5ba0b4;
        default: break;
    }

    ctx->pc = 0x5b9ff8u;

label_5b9ff8:
    // 0x5b9ff8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b9ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_5b9ffc:
    // 0x5b9ffc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5ba000:
    // 0x5ba000: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ba000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_5ba004:
    // 0x5ba004: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ba004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_5ba008:
    // 0x5ba008: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ba008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ba00c:
    // 0x5ba00c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ba00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_5ba010:
    // 0x5ba010: 0x2453e390  addiu       $s3, $v0, -0x1C70
    ctx->pc = 0x5ba010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
label_5ba014:
    // 0x5ba014: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ba014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_5ba018:
    // 0x5ba018: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5ba018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5ba01c:
    // 0x5ba01c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ba01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_5ba020:
    // 0x5ba020: 0x738021  addu        $s0, $v1, $s3
    ctx->pc = 0x5ba020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_5ba024:
    // 0x5ba024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5ba028:
    // 0x5ba028: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5ba028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ba02c:
    // 0x5ba02c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5ba02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba030:
    // 0x5ba030: 0xc170290  jal         func_5C0A40
label_5ba034:
    if (ctx->pc == 0x5BA034u) {
        ctx->pc = 0x5BA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA030u;
        // 0x5ba034: 0x24520020  addiu       $s2, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA038u;
        goto label_5ba038;
    }
    ctx->pc = 0x5BA030u;
    SET_GPR_U32(ctx, 31, 0x5BA038u);
    ctx->pc = 0x5BA034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA030u;
    // 0x5ba034: 0x24520020  addiu       $s2, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0A40u, 0x5BA030u, 0x5BA038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA038u;
label_5ba038:
    // 0x5ba038: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_5ba03c:
    if (ctx->pc == 0x5BA03Cu) {
        ctx->pc = 0x5BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA038u;
        // 0x5ba03c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA040u;
        goto label_5ba040;
    }
    ctx->pc = 0x5BA038u;
    {
        const bool branch_taken_0x5ba038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA038u;
        // 0x5ba03c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba038) {
            ctx->pc = 0x5BA094u;
            goto label_5ba094;
        }
    }
    ctx->pc = 0x5BA040u;
label_5ba040:
    // 0x5ba040: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5ba040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5ba044:
    // 0x5ba044: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5ba044u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba048:
    // 0x5ba048: 0x2232018  mult        $a0, $s1, $v1
    ctx->pc = 0x5ba048u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_5ba04c:
    // 0x5ba04c: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x5ba04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_5ba050:
    // 0x5ba050: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5ba050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_5ba054:
    // 0x5ba054: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_5ba058:
    if (ctx->pc == 0x5BA058u) {
        ctx->pc = 0x5BA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA054u;
        // 0x5ba058: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA05Cu;
        goto label_5ba05c;
    }
    ctx->pc = 0x5BA054u;
    {
        const bool branch_taken_0x5ba054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA054u;
        // 0x5ba058: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba054) {
            ctx->pc = 0x5BA094u;
            goto label_5ba094;
        }
    }
    ctx->pc = 0x5BA05Cu;
label_5ba05c:
    // 0x5ba05c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x5ba05cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_5ba060:
    // 0x5ba060: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_5ba064:
    if (ctx->pc == 0x5BA064u) {
        ctx->pc = 0x5BA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA060u;
        // 0x5ba064: 0x861821  addu        $v1, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA068u;
        goto label_5ba068;
    }
    ctx->pc = 0x5BA060u;
    {
        const bool branch_taken_0x5ba060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA060u;
        // 0x5ba064: 0x861821  addu        $v1, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba060) {
            ctx->pc = 0x5BA094u;
            goto label_5ba094;
        }
    }
    ctx->pc = 0x5BA068u;
label_5ba068:
    // 0x5ba068: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5ba068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_5ba06c:
    // 0x5ba06c: 0x40f809  jalr        $v0
label_5ba070:
    if (ctx->pc == 0x5BA070u) {
        ctx->pc = 0x5BA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA06Cu;
        // 0x5ba070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA074u;
        goto label_5ba074;
    }
    ctx->pc = 0x5BA06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5BA074u);
        ctx->pc = 0x5BA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA06Cu;
        // 0x5ba070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA06Cu, 0x5BA074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5BA074u;
label_5ba074:
    // 0x5ba074: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_5ba078:
    if (ctx->pc == 0x5BA078u) {
        ctx->pc = 0x5BA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA074u;
        // 0x5ba078: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA07Cu;
        goto label_5ba07c;
    }
    ctx->pc = 0x5BA074u;
    {
        const bool branch_taken_0x5ba074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA074u;
        // 0x5ba078: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba074) {
            ctx->pc = 0x5BA094u;
            goto label_5ba094;
        }
    }
    ctx->pc = 0x5BA07Cu;
label_5ba07c:
    // 0x5ba07c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ba07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba080:
    // 0x5ba080: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5ba080u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5ba084:
    // 0x5ba084: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x5ba084u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_5ba088:
    // 0x5ba088: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5ba088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba08c:
    // 0x5ba08c: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x5ba08cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
label_5ba090:
    // 0x5ba090: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5ba090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5ba094:
    // 0x5ba094: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ba094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5ba098:
    // 0x5ba098: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ba098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5ba09c:
    // 0x5ba09c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ba09cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ba0a0:
    // 0x5ba0a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ba0a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ba0a4:
    // 0x5ba0a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ba0a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ba0a8:
    // 0x5ba0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ba0ac:
    // 0x5ba0ac: 0x3e00008  jr          $ra
label_5ba0b0:
    if (ctx->pc == 0x5BA0B0u) {
        ctx->pc = 0x5BA0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA0ACu;
        // 0x5ba0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA0B4u;
        goto label_5ba0b4;
    }
    ctx->pc = 0x5BA0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA0ACu;
        // 0x5ba0b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA0B4u;
label_5ba0b4:
    // 0x5ba0b4: 0x0  nop
    ctx->pc = 0x5ba0b4u;
    // NOP
}

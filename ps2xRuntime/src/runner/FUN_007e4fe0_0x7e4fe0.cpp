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

// Function: FUN_007e4fe0
// Address: 0x7e4fe0 - 0x7e51d0
void FUN_007e4fe0_0x7e4fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e4fe0_0x7e4fe0");
#endif

    switch (ctx->pc) {
        case 0x7e4fe0u: goto label_7e4fe0;
        case 0x7e4fe4u: goto label_7e4fe4;
        case 0x7e4fe8u: goto label_7e4fe8;
        case 0x7e4fecu: goto label_7e4fec;
        case 0x7e4ff0u: goto label_7e4ff0;
        case 0x7e4ff4u: goto label_7e4ff4;
        case 0x7e4ff8u: goto label_7e4ff8;
        case 0x7e4ffcu: goto label_7e4ffc;
        case 0x7e5000u: goto label_7e5000;
        case 0x7e5004u: goto label_7e5004;
        case 0x7e5008u: goto label_7e5008;
        case 0x7e500cu: goto label_7e500c;
        case 0x7e5010u: goto label_7e5010;
        case 0x7e5014u: goto label_7e5014;
        case 0x7e5018u: goto label_7e5018;
        case 0x7e501cu: goto label_7e501c;
        case 0x7e5020u: goto label_7e5020;
        case 0x7e5024u: goto label_7e5024;
        case 0x7e5028u: goto label_7e5028;
        case 0x7e502cu: goto label_7e502c;
        case 0x7e5030u: goto label_7e5030;
        case 0x7e5034u: goto label_7e5034;
        case 0x7e5038u: goto label_7e5038;
        case 0x7e503cu: goto label_7e503c;
        case 0x7e5040u: goto label_7e5040;
        case 0x7e5044u: goto label_7e5044;
        case 0x7e5048u: goto label_7e5048;
        case 0x7e504cu: goto label_7e504c;
        case 0x7e5050u: goto label_7e5050;
        case 0x7e5054u: goto label_7e5054;
        case 0x7e5058u: goto label_7e5058;
        case 0x7e505cu: goto label_7e505c;
        case 0x7e5060u: goto label_7e5060;
        case 0x7e5064u: goto label_7e5064;
        case 0x7e5068u: goto label_7e5068;
        case 0x7e506cu: goto label_7e506c;
        case 0x7e5070u: goto label_7e5070;
        case 0x7e5074u: goto label_7e5074;
        case 0x7e5078u: goto label_7e5078;
        case 0x7e507cu: goto label_7e507c;
        case 0x7e5080u: goto label_7e5080;
        case 0x7e5084u: goto label_7e5084;
        case 0x7e5088u: goto label_7e5088;
        case 0x7e508cu: goto label_7e508c;
        case 0x7e5090u: goto label_7e5090;
        case 0x7e5094u: goto label_7e5094;
        case 0x7e5098u: goto label_7e5098;
        case 0x7e509cu: goto label_7e509c;
        case 0x7e50a0u: goto label_7e50a0;
        case 0x7e50a4u: goto label_7e50a4;
        case 0x7e50a8u: goto label_7e50a8;
        case 0x7e50acu: goto label_7e50ac;
        case 0x7e50b0u: goto label_7e50b0;
        case 0x7e50b4u: goto label_7e50b4;
        case 0x7e50b8u: goto label_7e50b8;
        case 0x7e50bcu: goto label_7e50bc;
        case 0x7e50c0u: goto label_7e50c0;
        case 0x7e50c4u: goto label_7e50c4;
        case 0x7e50c8u: goto label_7e50c8;
        case 0x7e50ccu: goto label_7e50cc;
        case 0x7e50d0u: goto label_7e50d0;
        case 0x7e50d4u: goto label_7e50d4;
        case 0x7e50d8u: goto label_7e50d8;
        case 0x7e50dcu: goto label_7e50dc;
        case 0x7e50e0u: goto label_7e50e0;
        case 0x7e50e4u: goto label_7e50e4;
        case 0x7e50e8u: goto label_7e50e8;
        case 0x7e50ecu: goto label_7e50ec;
        case 0x7e50f0u: goto label_7e50f0;
        case 0x7e50f4u: goto label_7e50f4;
        case 0x7e50f8u: goto label_7e50f8;
        case 0x7e50fcu: goto label_7e50fc;
        case 0x7e5100u: goto label_7e5100;
        case 0x7e5104u: goto label_7e5104;
        case 0x7e5108u: goto label_7e5108;
        case 0x7e510cu: goto label_7e510c;
        case 0x7e5110u: goto label_7e5110;
        case 0x7e5114u: goto label_7e5114;
        case 0x7e5118u: goto label_7e5118;
        case 0x7e511cu: goto label_7e511c;
        case 0x7e5120u: goto label_7e5120;
        case 0x7e5124u: goto label_7e5124;
        case 0x7e5128u: goto label_7e5128;
        case 0x7e512cu: goto label_7e512c;
        case 0x7e5130u: goto label_7e5130;
        case 0x7e5134u: goto label_7e5134;
        case 0x7e5138u: goto label_7e5138;
        case 0x7e513cu: goto label_7e513c;
        case 0x7e5140u: goto label_7e5140;
        case 0x7e5144u: goto label_7e5144;
        case 0x7e5148u: goto label_7e5148;
        case 0x7e514cu: goto label_7e514c;
        case 0x7e5150u: goto label_7e5150;
        case 0x7e5154u: goto label_7e5154;
        case 0x7e5158u: goto label_7e5158;
        case 0x7e515cu: goto label_7e515c;
        case 0x7e5160u: goto label_7e5160;
        case 0x7e5164u: goto label_7e5164;
        case 0x7e5168u: goto label_7e5168;
        case 0x7e516cu: goto label_7e516c;
        case 0x7e5170u: goto label_7e5170;
        case 0x7e5174u: goto label_7e5174;
        case 0x7e5178u: goto label_7e5178;
        case 0x7e517cu: goto label_7e517c;
        case 0x7e5180u: goto label_7e5180;
        case 0x7e5184u: goto label_7e5184;
        case 0x7e5188u: goto label_7e5188;
        case 0x7e518cu: goto label_7e518c;
        case 0x7e5190u: goto label_7e5190;
        case 0x7e5194u: goto label_7e5194;
        case 0x7e5198u: goto label_7e5198;
        case 0x7e519cu: goto label_7e519c;
        case 0x7e51a0u: goto label_7e51a0;
        case 0x7e51a4u: goto label_7e51a4;
        case 0x7e51a8u: goto label_7e51a8;
        case 0x7e51acu: goto label_7e51ac;
        case 0x7e51b0u: goto label_7e51b0;
        case 0x7e51b4u: goto label_7e51b4;
        case 0x7e51b8u: goto label_7e51b8;
        case 0x7e51bcu: goto label_7e51bc;
        case 0x7e51c0u: goto label_7e51c0;
        case 0x7e51c4u: goto label_7e51c4;
        case 0x7e51c8u: goto label_7e51c8;
        case 0x7e51ccu: goto label_7e51cc;
        default: break;
    }

    ctx->pc = 0x7e4fe0u;

label_7e4fe0:
    // 0x7e4fe0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7e4fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_7e4fe4:
    // 0x7e4fe4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7e4fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7e4fe8:
    // 0x7e4fe8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7e4fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7e4fec:
    // 0x7e4fec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e4fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e4ff0:
    // 0x7e4ff0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7e4ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7e4ff4:
    // 0x7e4ff4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x7e4ff4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e4ff8:
    // 0x7e4ff8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7e4ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7e4ffc:
    // 0x7e4ffc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7e4ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7e5000:
    // 0x7e5000: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7e5000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7e5004:
    // 0x7e5004: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7e5004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7e5008:
    // 0x7e5008: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7e5008u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7e500c:
    // 0x7e500c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7e500cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7e5010:
    // 0x7e5010: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x7e5010u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_7e5014:
    // 0x7e5014: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7e5014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7e5018:
    // 0x7e5018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7e5018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e501c:
    // 0x7e501c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7e501cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7e5020:
    // 0x7e5020: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e5020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7e5024:
    // 0x7e5024: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x7e5024u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_7e5028:
    // 0x7e5028: 0xc1fa5fc  jal         func_7E97F0
label_7e502c:
    if (ctx->pc == 0x7E502Cu) {
        ctx->pc = 0x7E502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5028u;
        // 0x7e502c: 0xafa70014  sw          $a3, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5030u;
        goto label_7e5030;
    }
    ctx->pc = 0x7E5028u;
    SET_GPR_U32(ctx, 31, 0x7E5030u);
    ctx->pc = 0x7E502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5028u;
    // 0x7e502c: 0xafa70014  sw          $a3, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E97F0u, 0x7E5028u, 0x7E5030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5030u;
label_7e5030:
    // 0x7e5030: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x7e5030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_7e5034:
    // 0x7e5034: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7e5034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7e5038:
    // 0x7e5038: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
label_7e503c:
    if (ctx->pc == 0x7E503Cu) {
        ctx->pc = 0x7E503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5038u;
        // 0x7e503c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5040u;
        goto label_7e5040;
    }
    ctx->pc = 0x7E5038u;
    {
        const bool branch_taken_0x7e5038 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7E503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5038u;
        // 0x7e503c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5038) {
            ctx->pc = 0x7E5060u;
            goto label_7e5060;
        }
    }
    ctx->pc = 0x7E5040u;
label_7e5040:
    // 0x7e5040: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x7e5040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_7e5044:
    // 0x7e5044: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e5044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e5048:
    // 0x7e5048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e5048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e504c:
    // 0x7e504c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e504cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7e5050:
    // 0x7e5050: 0x94460024  lhu         $a2, 0x24($v0)
    ctx->pc = 0x7e5050u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
label_7e5054:
    // 0x7e5054: 0xc1f9fde  jal         func_7E7F78
label_7e5058:
    if (ctx->pc == 0x7E5058u) {
        ctx->pc = 0x7E5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5054u;
        // 0x7e5058: 0x94450026  lhu         $a1, 0x26($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E505Cu;
        goto label_7e505c;
    }
    ctx->pc = 0x7E5054u;
    SET_GPR_U32(ctx, 31, 0x7E505Cu);
    ctx->pc = 0x7E5058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5054u;
    // 0x7e5058: 0x94450026  lhu         $a1, 0x26($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E5054u, 0x7E505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E505Cu;
label_7e505c:
    // 0x7e505c: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x7e505cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
label_7e5060:
    // 0x7e5060: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_7e5064:
    if (ctx->pc == 0x7E5064u) {
        ctx->pc = 0x7E5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5060u;
        // 0x7e5064: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5068u;
        goto label_7e5068;
    }
    ctx->pc = 0x7E5060u;
    {
        const bool branch_taken_0x7e5060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5060u;
        // 0x7e5064: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5060) {
            ctx->pc = 0x7E5070u;
            goto label_7e5070;
        }
    }
    ctx->pc = 0x7E5068u;
label_7e5068:
    // 0x7e5068: 0x10000006  b           . + 4 + (0x6 << 2)
label_7e506c:
    if (ctx->pc == 0x7E506Cu) {
        ctx->pc = 0x7E506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5068u;
        // 0x7e506c: 0x8e160044  lw          $s6, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5070u;
        goto label_7e5070;
    }
    ctx->pc = 0x7E5068u;
    {
        const bool branch_taken_0x7e5068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E506Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5068u;
        // 0x7e506c: 0x8e160044  lw          $s6, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5068) {
            ctx->pc = 0x7E5084u;
            goto label_7e5084;
        }
    }
    ctx->pc = 0x7E5070u;
label_7e5070:
    // 0x7e5070: 0x8e14003c  lw          $s4, 0x3C($s0)
    ctx->pc = 0x7e5070u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_7e5074:
    // 0x7e5074: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e5074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7e5078:
    // 0x7e5078: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e5078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7e507c:
    // 0x7e507c: 0x12820047  beq         $s4, $v0, . + 4 + (0x47 << 2)
label_7e5080:
    if (ctx->pc == 0x7E5080u) {
        ctx->pc = 0x7E5080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E507Cu;
        // 0x7e5080: 0x26960001  addiu       $s6, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5084u;
        goto label_7e5084;
    }
    ctx->pc = 0x7E507Cu;
    {
        const bool branch_taken_0x7e507c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E5080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E507Cu;
        // 0x7e5080: 0x26960001  addiu       $s6, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e507c) {
            ctx->pc = 0x7E519Cu;
            goto label_7e519c;
        }
    }
    ctx->pc = 0x7E5084u;
label_7e5084:
    // 0x7e5084: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
label_7e5088:
    if (ctx->pc == 0x7E5088u) {
        ctx->pc = 0x7E5088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5084u;
        // 0x7e5088: 0x296102b  sltu        $v0, $s4, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E508Cu;
        goto label_7e508c;
    }
    ctx->pc = 0x7E5084u;
    {
        const bool branch_taken_0x7e5084 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5084u;
        // 0x7e5088: 0x296102b  sltu        $v0, $s4, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5084) {
            ctx->pc = 0x7E50B8u;
            goto label_7e50b8;
        }
    }
    ctx->pc = 0x7E508Cu;
label_7e508c:
    // 0x7e508c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x7e508cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7e5090:
    // 0x7e5090: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7e5090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7e5094:
    // 0x7e5094: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7e5094u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e5098:
    // 0x7e5098: 0x0  nop
    ctx->pc = 0x7e5098u;
    // NOP
label_7e509c:
    // 0x7e509c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_7e50a0:
    if (ctx->pc == 0x7E50A0u) {
        ctx->pc = 0x7E50A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E509Cu;
        // 0x7e50a0: 0x8f825a1c  lw          $v0, 0x5A1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23068)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E50A4u;
        goto label_7e50a4;
    }
    ctx->pc = 0x7E509Cu;
    {
        const bool branch_taken_0x7e509c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7E50A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E509Cu;
        // 0x7e50a0: 0x8f825a1c  lw          $v0, 0x5A1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23068)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e509c) {
            ctx->pc = 0x7E50B4u;
            goto label_7e50b4;
        }
    }
    ctx->pc = 0x7E50A4u;
label_7e50a4:
    // 0x7e50a4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7e50a8:
    if (ctx->pc == 0x7E50A8u) {
        ctx->pc = 0x7E50A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E50A4u;
        // 0x7e50a8: 0x296102b  sltu        $v0, $s4, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E50ACu;
        goto label_7e50ac;
    }
    ctx->pc = 0x7E50A4u;
    {
        const bool branch_taken_0x7e50a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e50a4) {
            ctx->pc = 0x7E50A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E50A4u;
            // 0x7e50a8: 0x296102b  sltu        $v0, $s4, $s6 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E50B8u;
            goto label_7e50b8;
        }
    }
    ctx->pc = 0x7E50ACu;
label_7e50ac:
    // 0x7e50ac: 0x40f809  jalr        $v0
label_7e50b0:
    if (ctx->pc == 0x7E50B0u) {
        ctx->pc = 0x7E50B4u;
        goto label_7e50b4;
    }
    ctx->pc = 0x7E50ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E50B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E50ACu, 0x7E50B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E50B4u;
label_7e50b4:
    // 0x7e50b4: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x7e50b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_7e50b8:
    // 0x7e50b8: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
label_7e50bc:
    if (ctx->pc == 0x7E50BCu) {
        ctx->pc = 0x7E50BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E50B8u;
        // 0x7e50bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E50C0u;
        goto label_7e50c0;
    }
    ctx->pc = 0x7E50B8u;
    {
        const bool branch_taken_0x7e50b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E50BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E50B8u;
        // 0x7e50bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e50b8) {
            ctx->pc = 0x7E519Cu;
            goto label_7e519c;
        }
    }
    ctx->pc = 0x7E50C0u;
label_7e50c0:
    // 0x7e50c0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x7e50c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e50c4:
    // 0x7e50c4: 0x2829818  mult        $s3, $s4, $v0
    ctx->pc = 0x7e50c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_7e50c8:
    // 0x7e50c8: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x7e50c8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
label_7e50cc:
    // 0x7e50cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e50ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e50d0:
    // 0x7e50d0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7e50d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7e50d4:
    // 0x7e50d4: 0x3c21004  sllv        $v0, $v0, $fp
    ctx->pc = 0x7e50d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 30) & 0x1F));
label_7e50d8:
    // 0x7e50d8: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x7e50d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
label_7e50dc:
    // 0x7e50dc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7e50dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_7e50e0:
    // 0x7e50e0: 0x36b5fffd  ori         $s5, $s5, 0xFFFD
    ctx->pc = 0x7e50e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65533);
label_7e50e4:
    // 0x7e50e4: 0x0  nop
    ctx->pc = 0x7e50e4u;
    // NOP
label_7e50e8:
    // 0x7e50e8: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7e50e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7e50ec:
    // 0x7e50ec: 0x538821  addu        $s1, $v0, $s3
    ctx->pc = 0x7e50ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_7e50f0:
    // 0x7e50f0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x7e50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_7e50f4:
    // 0x7e50f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7e50f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7e50f8:
    // 0x7e50f8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7e50f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7e50fc:
    // 0x7e50fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e50fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e5100:
    // 0x7e5100: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_7e5104:
    if (ctx->pc == 0x7E5104u) {
        ctx->pc = 0x7E5108u;
        goto label_7e5108;
    }
    ctx->pc = 0x7E5100u;
    {
        const bool branch_taken_0x7e5100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e5100) {
            ctx->pc = 0x7E5110u;
            goto label_7e5110;
        }
    }
    ctx->pc = 0x7E5108u;
label_7e5108:
    // 0x7e5108: 0x6e00003  bltz        $s7, . + 4 + (0x3 << 2)
label_7e510c:
    if (ctx->pc == 0x7E510Cu) {
        ctx->pc = 0x7E5110u;
        goto label_7e5110;
    }
    ctx->pc = 0x7E5108u;
    {
        const bool branch_taken_0x7e5108 = (GPR_S32(ctx, 23) < 0);
        if (branch_taken_0x7e5108) {
            ctx->pc = 0x7E5118u;
            goto label_7e5118;
        }
    }
    ctx->pc = 0x7E5110u;
label_7e5110:
    // 0x7e5110: 0x5460001f  bnel        $v1, $zero, . + 4 + (0x1F << 2)
label_7e5114:
    if (ctx->pc == 0x7E5114u) {
        ctx->pc = 0x7E5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5110u;
        // 0x7e5114: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5118u;
        goto label_7e5118;
    }
    ctx->pc = 0x7E5110u;
    {
        const bool branch_taken_0x7e5110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e5110) {
            ctx->pc = 0x7E5114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5110u;
            // 0x7e5114: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5190u;
            goto label_7e5190;
        }
    }
    ctx->pc = 0x7E5118u;
label_7e5118:
    // 0x7e5118: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_7e511c:
    if (ctx->pc == 0x7E511Cu) {
        ctx->pc = 0x7E511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5118u;
        // 0x7e511c: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5120u;
        goto label_7e5120;
    }
    ctx->pc = 0x7E5118u;
    {
        const bool branch_taken_0x7e5118 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5118u;
        // 0x7e511c: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5118) {
            ctx->pc = 0x7E5148u;
            goto label_7e5148;
        }
    }
    ctx->pc = 0x7E5120u;
label_7e5120:
    // 0x7e5120: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x7e5120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7e5124:
    // 0x7e5124: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x7e5124u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7e5128:
    // 0x7e5128: 0x0  nop
    ctx->pc = 0x7e5128u;
    // NOP
label_7e512c:
    // 0x7e512c: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
label_7e5130:
    if (ctx->pc == 0x7E5130u) {
        ctx->pc = 0x7E5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E512Cu;
        // 0x7e5130: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5134u;
        goto label_7e5134;
    }
    ctx->pc = 0x7E512Cu;
    {
        const bool branch_taken_0x7e512c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7e512c) {
            ctx->pc = 0x7E5130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E512Cu;
            // 0x7e5130: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E514Cu;
            goto label_7e514c;
        }
    }
    ctx->pc = 0x7E5134u;
label_7e5134:
    // 0x7e5134: 0x8f825a1c  lw          $v0, 0x5A1C($gp)
    ctx->pc = 0x7e5134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23068)));
label_7e5138:
    // 0x7e5138: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7e513c:
    if (ctx->pc == 0x7E513Cu) {
        ctx->pc = 0x7E513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5138u;
        // 0x7e513c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5140u;
        goto label_7e5140;
    }
    ctx->pc = 0x7E5138u;
    {
        const bool branch_taken_0x7e5138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5138) {
            ctx->pc = 0x7E513Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5138u;
            // 0x7e513c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E514Cu;
            goto label_7e514c;
        }
    }
    ctx->pc = 0x7E5140u;
label_7e5140:
    // 0x7e5140: 0x40f809  jalr        $v0
label_7e5144:
    if (ctx->pc == 0x7E5144u) {
        ctx->pc = 0x7E5148u;
        goto label_7e5148;
    }
    ctx->pc = 0x7E5140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E5148u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5140u, 0x7E5148u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E5148u;
label_7e5148:
    // 0x7e5148: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e5148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e514c:
    // 0x7e514c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e514cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e5150:
    // 0x7e5150: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x7e5150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_7e5154:
    // 0x7e5154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e5154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e5158:
    // 0x7e5158: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e5158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7e515c:
    // 0x7e515c: 0x26060074  addiu       $a2, $s0, 0x74
    ctx->pc = 0x7e515cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
label_7e5160:
    // 0x7e5160: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7e5160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7e5164:
    // 0x7e5164: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e5164u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e5168:
    // 0x7e5168: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e5168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7e516c:
    // 0x7e516c: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x7e516cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7e5170:
    // 0x7e5170: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x7e5170u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7e5174:
    // 0x7e5174: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x7e5174u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7e5178:
    // 0x7e5178: 0xc1f8dd4  jal         func_7E3750
label_7e517c:
    if (ctx->pc == 0x7E517Cu) {
        ctx->pc = 0x7E517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5178u;
        // 0x7e517c: 0x8faa0014  lw          $t2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5180u;
        goto label_7e5180;
    }
    ctx->pc = 0x7E5178u;
    SET_GPR_U32(ctx, 31, 0x7E5180u);
    ctx->pc = 0x7E517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5178u;
    // 0x7e517c: 0x8faa0014  lw          $t2, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3750u, 0x7E5178u, 0x7E5180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5180u;
label_7e5180:
    // 0x7e5180: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7e5180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7e5184:
    // 0x7e5184: 0x751824  and         $v1, $v1, $s5
    ctx->pc = 0x7e5184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 21));
label_7e5188:
    // 0x7e5188: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7e5188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_7e518c:
    // 0x7e518c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7e518cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7e5190:
    // 0x7e5190: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x7e5190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_7e5194:
    // 0x7e5194: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
label_7e5198:
    if (ctx->pc == 0x7E5198u) {
        ctx->pc = 0x7E5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5194u;
        // 0x7e5198: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E519Cu;
        goto label_7e519c;
    }
    ctx->pc = 0x7E5194u;
    {
        const bool branch_taken_0x7e5194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5194u;
        // 0x7e5198: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5194) {
            ctx->pc = 0x7E50E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e50e8;
        }
    }
    ctx->pc = 0x7E519Cu;
label_7e519c:
    // 0x7e519c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7e519cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7e51a0:
    // 0x7e51a0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7e51a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7e51a4:
    // 0x7e51a4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7e51a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7e51a8:
    // 0x7e51a8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7e51a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7e51ac:
    // 0x7e51ac: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7e51acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7e51b0:
    // 0x7e51b0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7e51b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e51b4:
    // 0x7e51b4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7e51b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e51b8:
    // 0x7e51b8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7e51b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e51bc:
    // 0x7e51bc: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7e51bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e51c0:
    // 0x7e51c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e51c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7e51c4:
    // 0x7e51c4: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x7e51c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7e51c8:
    // 0x7e51c8: 0x3e00008  jr          $ra
label_7e51cc:
    if (ctx->pc == 0x7E51CCu) {
        ctx->pc = 0x7E51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E51C8u;
        // 0x7e51cc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E51D0u;
        goto label_fallthrough_0x7e51c8;
    }
    ctx->pc = 0x7E51C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E51C8u;
        // 0x7e51cc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E51C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7e51c8:
    ctx->pc = 0x7E51D0u;
}

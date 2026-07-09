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

// Function: FUN_003f4f90
// Address: 0x3f4f90 - 0x3f5138
void FUN_003f4f90_0x3f4f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f4f90_0x3f4f90");
#endif

    switch (ctx->pc) {
        case 0x3f4fc0u: goto label_3f4fc0;
        case 0x3f5048u: goto label_3f5048;
        case 0x3f5058u: goto label_3f5058;
        case 0x3f5064u: goto label_3f5064;
        case 0x3f5070u: goto label_3f5070;
        case 0x3f507cu: goto label_3f507c;
        case 0x3f5088u: goto label_3f5088;
        case 0x3f5094u: goto label_3f5094;
        case 0x3f50a0u: goto label_3f50a0;
        case 0x3f50acu: goto label_3f50ac;
        case 0x3f50b8u: goto label_3f50b8;
        case 0x3f50c4u: goto label_3f50c4;
        case 0x3f50d0u: goto label_3f50d0;
        case 0x3f50dcu: goto label_3f50dc;
        case 0x3f50e8u: goto label_3f50e8;
        case 0x3f50f4u: goto label_3f50f4;
        case 0x3f5100u: goto label_3f5100;
        case 0x3f5110u: goto label_3f5110;
        case 0x3f5118u: goto label_3f5118;
        default: break;
    }

    ctx->pc = 0x3f4f90u;

    // 0x3f4f90: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x3f4f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x3f4f94: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x3f4f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x3f4f98: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x3f4f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x3f4f9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f4f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4fa0: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x3f4fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x3f4fa4: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x3f4fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x3f4fa8: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x3f4fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x3f4fac: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x3f4facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x3f4fb0: 0x9243018f  lbu         $v1, 0x18F($s2)
    ctx->pc = 0x3f4fb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 399)));
    // 0x3f4fb4: 0x92420190  lbu         $v0, 0x190($s2)
    ctx->pc = 0x3f4fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 400)));
    // 0x3f4fb8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F4FB8u;
    SET_GPR_U32(ctx, 31, 0x3F4FC0u);
    ctx->pc = 0x3F4FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4FB8u;
    // 0x3f4fbc: 0x62a023  subu        $s4, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F4FB8u, 0x3F4FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4FC0u;
label_3f4fc0:
    // 0x3f4fc0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x3f4fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3f4fc4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3f4fc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f4fc8: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x3F4FC8u;
    {
        const bool branch_taken_0x3f4fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4FC8u;
        // 0x3f4fcc: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4fc8) {
            ctx->pc = 0x3F511Cu;
            goto label_3f511c;
        }
    }
    ctx->pc = 0x3F4FD0u;
    // 0x3f4fd0: 0x92420192  lbu         $v0, 0x192($s2)
    ctx->pc = 0x3f4fd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 402)));
    // 0x3f4fd4: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x3f4fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x3f4fd8: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x3F4FD8u;
    {
        const bool branch_taken_0x3f4fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4FD8u;
        // 0x3f4fdc: 0x7bb10160  lq          $s1, 0x160($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4fd8) {
            ctx->pc = 0x3F5120u;
            goto label_3f5120;
        }
    }
    ctx->pc = 0x3F4FE0u;
    // 0x3f4fe0: 0x96530180  lhu         $s3, 0x180($s2)
    ctx->pc = 0x3f4fe0u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 384)));
    // 0x3f4fe4: 0x131a02  srl         $v1, $s3, 8
    ctx->pc = 0x3f4fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 8));
    // 0x3f4fe8: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x3f4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x3f4fec: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f4fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f4ff0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F4FF0u;
    {
        const bool branch_taken_0x3f4ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4FF0u;
        // 0x3f4ff4: 0x34620020  ori         $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4ff0) {
            ctx->pc = 0x3F5000u;
            goto label_3f5000;
        }
    }
    ctx->pc = 0x3F4FF8u;
    // 0x3f4ff8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F4FF8u;
    {
        const bool branch_taken_0x3f4ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F4FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4FF8u;
        // 0x3f4ffc: 0x21a00  sll         $v1, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4ff8) {
            ctx->pc = 0x3F5004u;
            goto label_3f5004;
        }
    }
    ctx->pc = 0x3F5000u;
label_3f5000:
    // 0x3f5000: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x3f5000u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_3f5004:
    // 0x3f5004: 0x2662ffbf  addiu       $v0, $s3, -0x41
    ctx->pc = 0x3f5004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967231));
    // 0x3f5008: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f5008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f500c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f500cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f5010: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F5010u;
    {
        const bool branch_taken_0x3f5010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5010u;
        // 0x3f5014: 0x36620020  ori         $v0, $s3, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5010) {
            ctx->pc = 0x3F5020u;
            goto label_3f5020;
        }
    }
    ctx->pc = 0x3F5018u;
    // 0x3f5018: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F5018u;
    {
        const bool branch_taken_0x3f5018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5018u;
        // 0x3f501c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5018) {
            ctx->pc = 0x3F5024u;
            goto label_3f5024;
        }
    }
    ctx->pc = 0x3F5020u;
label_3f5020:
    // 0x3f5020: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x3f5020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_3f5024:
    // 0x3f5024: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3f5024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f5028: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x3f5028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3f502c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3f502cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f5030: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f5030u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5034: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f5034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5038: 0x96500182  lhu         $s0, 0x182($s2)
    ctx->pc = 0x3f5038u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 386)));
    // 0x3f503c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3f503cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3f5040: 0xc0fd094  jal         func_3F4250
    ctx->pc = 0x3F5040u;
    SET_GPR_U32(ctx, 31, 0x3F5048u);
    ctx->pc = 0x3F5044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5040u;
    // 0x3f5044: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4250u, 0x3F5040u, 0x3F5048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5048u;
label_3f5048:
    // 0x3f5048: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f5048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f504c: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x3f504cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x3f5050: 0xc0fd3c0  jal         func_3F4F00
    ctx->pc = 0x3F5050u;
    SET_GPR_U32(ctx, 31, 0x3F5058u);
    ctx->pc = 0x3F5054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5050u;
    // 0x3f5054: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4F00u, 0x3F5050u, 0x3F5058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5058u;
label_3f5058:
    // 0x3f5058: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f5058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f505c: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F505Cu;
    SET_GPR_U32(ctx, 31, 0x3F5064u);
    ctx->pc = 0x3F5060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F505Cu;
    // 0x3f5060: 0x26450080  addiu       $a1, $s2, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F505Cu, 0x3F5064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5064u;
label_3f5064:
    // 0x3f5064: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f5064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5068: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F5068u;
    SET_GPR_U32(ctx, 31, 0x3F5070u);
    ctx->pc = 0x3F506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5068u;
    // 0x3f506c: 0x264500a0  addiu       $a1, $s2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F5068u, 0x3F5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5070u;
label_3f5070:
    // 0x3f5070: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f5070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5074: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F5074u;
    SET_GPR_U32(ctx, 31, 0x3F507Cu);
    ctx->pc = 0x3F5078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5074u;
    // 0x3f5078: 0x264500c0  addiu       $a1, $s2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F5074u, 0x3F507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F507Cu;
label_3f507c:
    // 0x3f507c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f507cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5080: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F5080u;
    SET_GPR_U32(ctx, 31, 0x3F5088u);
    ctx->pc = 0x3F5084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5080u;
    // 0x3f5084: 0x264500e0  addiu       $a1, $s2, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F5080u, 0x3F5088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5088u;
label_3f5088:
    // 0x3f5088: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f5088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f508c: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F508Cu;
    SET_GPR_U32(ctx, 31, 0x3F5094u);
    ctx->pc = 0x3F5090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F508Cu;
    // 0x3f5090: 0x26450104  addiu       $a1, $s2, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F508Cu, 0x3F5094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5094u;
label_3f5094:
    // 0x3f5094: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f5094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5098: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F5098u;
    SET_GPR_U32(ctx, 31, 0x3F50A0u);
    ctx->pc = 0x3F509Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5098u;
    // 0x3f509c: 0x26450158  addiu       $a1, $s2, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F5098u, 0x3F50A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50A0u;
label_3f50a0:
    // 0x3f50a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f50a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f50a4: 0xc0fd11e  jal         func_3F4478
    ctx->pc = 0x3F50A4u;
    SET_GPR_U32(ctx, 31, 0x3F50ACu);
    ctx->pc = 0x3F50A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50A4u;
    // 0x3f50a8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4478u, 0x3F50A4u, 0x3F50ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50ACu;
label_3f50ac:
    // 0x3f50ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f50acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f50b0: 0xc0fd11e  jal         func_3F4478
    ctx->pc = 0x3F50B0u;
    SET_GPR_U32(ctx, 31, 0x3F50B8u);
    ctx->pc = 0x3F50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50B0u;
    // 0x3f50b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4478u, 0x3F50B0u, 0x3F50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50B8u;
label_3f50b8:
    // 0x3f50b8: 0x8e450178  lw          $a1, 0x178($s2)
    ctx->pc = 0x3f50b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 376)));
    // 0x3f50bc: 0xc0fd138  jal         func_3F44E0
    ctx->pc = 0x3F50BCu;
    SET_GPR_U32(ctx, 31, 0x3F50C4u);
    ctx->pc = 0x3F50C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50BCu;
    // 0x3f50c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F44E0u, 0x3F50BCu, 0x3F50C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50C4u;
label_3f50c4:
    // 0x3f50c4: 0x8e45017c  lw          $a1, 0x17C($s2)
    ctx->pc = 0x3f50c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 380)));
    // 0x3f50c8: 0xc0fd138  jal         func_3F44E0
    ctx->pc = 0x3F50C8u;
    SET_GPR_U32(ctx, 31, 0x3F50D0u);
    ctx->pc = 0x3F50CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50C8u;
    // 0x3f50cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F44E0u, 0x3F50C8u, 0x3F50D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50D0u;
label_3f50d0:
    // 0x3f50d0: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x3f50d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x3f50d4: 0xc0fd138  jal         func_3F44E0
    ctx->pc = 0x3F50D4u;
    SET_GPR_U32(ctx, 31, 0x3F50DCu);
    ctx->pc = 0x3F50D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50D4u;
    // 0x3f50d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F44E0u, 0x3F50D4u, 0x3F50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50DCu;
label_3f50dc:
    // 0x3f50dc: 0x9245018f  lbu         $a1, 0x18F($s2)
    ctx->pc = 0x3f50dcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 399)));
    // 0x3f50e0: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F50E0u;
    SET_GPR_U32(ctx, 31, 0x3F50E8u);
    ctx->pc = 0x3F50E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50E0u;
    // 0x3f50e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F50E0u, 0x3F50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50E8u;
label_3f50e8:
    // 0x3f50e8: 0x9245018c  lbu         $a1, 0x18C($s2)
    ctx->pc = 0x3f50e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 396)));
    // 0x3f50ec: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F50ECu;
    SET_GPR_U32(ctx, 31, 0x3F50F4u);
    ctx->pc = 0x3F50F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50ECu;
    // 0x3f50f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F50ECu, 0x3F50F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F50F4u;
label_3f50f4:
    // 0x3f50f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f50f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f50f8: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F50F8u;
    SET_GPR_U32(ctx, 31, 0x3F5100u);
    ctx->pc = 0x3F50FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F50F8u;
    // 0x3f50fc: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F50F8u, 0x3F5100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5100u;
label_3f5100:
    // 0x3f5100: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3f5100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3f5104: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f5104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5108: 0xc0fe8c4  jal         func_3FA310
    ctx->pc = 0x3F5108u;
    SET_GPR_U32(ctx, 31, 0x3F5110u);
    ctx->pc = 0x3F510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5108u;
    // 0x3f510c: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FA310u, 0x3F5108u, 0x3F5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5110u;
label_3f5110:
    // 0x3f5110: 0xc0fd19e  jal         func_3F4678
    ctx->pc = 0x3F5110u;
    SET_GPR_U32(ctx, 31, 0x3F5118u);
    ctx->pc = 0x3F5114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5110u;
    // 0x3f5114: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4678u, 0x3F5110u, 0x3F5118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5118u;
label_3f5118:
    // 0x3f5118: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x3f5118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3f511c:
    // 0x3f511c: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x3f511cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3f5120:
    // 0x3f5120: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x3f5120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3f5124: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x3f5124u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3f5128: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x3f5128u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3f512c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3f512cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3f5130: 0x3e00008  jr          $ra
    ctx->pc = 0x3F5130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5130u;
        // 0x3f5134: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F5130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F5138u;
}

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

// Function: sub_007A5018
// Address: 0x7a5018 - 0x7a5208
void sub_007A5018_0x7a5018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5018_0x7a5018");
#endif

    switch (ctx->pc) {
        case 0x7a5018u: goto label_7a5018;
        case 0x7a501cu: goto label_7a501c;
        case 0x7a5020u: goto label_7a5020;
        case 0x7a5024u: goto label_7a5024;
        case 0x7a5028u: goto label_7a5028;
        case 0x7a502cu: goto label_7a502c;
        case 0x7a5030u: goto label_7a5030;
        case 0x7a5034u: goto label_7a5034;
        case 0x7a5038u: goto label_7a5038;
        case 0x7a503cu: goto label_7a503c;
        case 0x7a5040u: goto label_7a5040;
        case 0x7a5044u: goto label_7a5044;
        case 0x7a5048u: goto label_7a5048;
        case 0x7a504cu: goto label_7a504c;
        case 0x7a5050u: goto label_7a5050;
        case 0x7a5054u: goto label_7a5054;
        case 0x7a5058u: goto label_7a5058;
        case 0x7a505cu: goto label_7a505c;
        case 0x7a5060u: goto label_7a5060;
        case 0x7a5064u: goto label_7a5064;
        case 0x7a5068u: goto label_7a5068;
        case 0x7a506cu: goto label_7a506c;
        case 0x7a5070u: goto label_7a5070;
        case 0x7a5074u: goto label_7a5074;
        case 0x7a5078u: goto label_7a5078;
        case 0x7a507cu: goto label_7a507c;
        case 0x7a5080u: goto label_7a5080;
        case 0x7a5084u: goto label_7a5084;
        case 0x7a5088u: goto label_7a5088;
        case 0x7a508cu: goto label_7a508c;
        case 0x7a5090u: goto label_7a5090;
        case 0x7a5094u: goto label_7a5094;
        case 0x7a5098u: goto label_7a5098;
        case 0x7a509cu: goto label_7a509c;
        case 0x7a50a0u: goto label_7a50a0;
        case 0x7a50a4u: goto label_7a50a4;
        case 0x7a50a8u: goto label_7a50a8;
        case 0x7a50acu: goto label_7a50ac;
        case 0x7a50b0u: goto label_7a50b0;
        case 0x7a50b4u: goto label_7a50b4;
        case 0x7a50b8u: goto label_7a50b8;
        case 0x7a50bcu: goto label_7a50bc;
        case 0x7a50c0u: goto label_7a50c0;
        case 0x7a50c4u: goto label_7a50c4;
        case 0x7a50c8u: goto label_7a50c8;
        case 0x7a50ccu: goto label_7a50cc;
        case 0x7a50d0u: goto label_7a50d0;
        case 0x7a50d4u: goto label_7a50d4;
        case 0x7a50d8u: goto label_7a50d8;
        case 0x7a50dcu: goto label_7a50dc;
        case 0x7a50e0u: goto label_7a50e0;
        case 0x7a50e4u: goto label_7a50e4;
        case 0x7a50e8u: goto label_7a50e8;
        case 0x7a50ecu: goto label_7a50ec;
        case 0x7a50f0u: goto label_7a50f0;
        case 0x7a50f4u: goto label_7a50f4;
        case 0x7a50f8u: goto label_7a50f8;
        case 0x7a50fcu: goto label_7a50fc;
        case 0x7a5100u: goto label_7a5100;
        case 0x7a5104u: goto label_7a5104;
        case 0x7a5108u: goto label_7a5108;
        case 0x7a510cu: goto label_7a510c;
        case 0x7a5110u: goto label_7a5110;
        case 0x7a5114u: goto label_7a5114;
        case 0x7a5118u: goto label_7a5118;
        case 0x7a511cu: goto label_7a511c;
        case 0x7a5120u: goto label_7a5120;
        case 0x7a5124u: goto label_7a5124;
        case 0x7a5128u: goto label_7a5128;
        case 0x7a512cu: goto label_7a512c;
        case 0x7a5130u: goto label_7a5130;
        case 0x7a5134u: goto label_7a5134;
        case 0x7a5138u: goto label_7a5138;
        case 0x7a513cu: goto label_7a513c;
        case 0x7a5140u: goto label_7a5140;
        case 0x7a5144u: goto label_7a5144;
        case 0x7a5148u: goto label_7a5148;
        case 0x7a514cu: goto label_7a514c;
        case 0x7a5150u: goto label_7a5150;
        case 0x7a5154u: goto label_7a5154;
        case 0x7a5158u: goto label_7a5158;
        case 0x7a515cu: goto label_7a515c;
        case 0x7a5160u: goto label_7a5160;
        case 0x7a5164u: goto label_7a5164;
        case 0x7a5168u: goto label_7a5168;
        case 0x7a516cu: goto label_7a516c;
        case 0x7a5170u: goto label_7a5170;
        case 0x7a5174u: goto label_7a5174;
        case 0x7a5178u: goto label_7a5178;
        case 0x7a517cu: goto label_7a517c;
        case 0x7a5180u: goto label_7a5180;
        case 0x7a5184u: goto label_7a5184;
        case 0x7a5188u: goto label_7a5188;
        case 0x7a518cu: goto label_7a518c;
        case 0x7a5190u: goto label_7a5190;
        case 0x7a5194u: goto label_7a5194;
        case 0x7a5198u: goto label_7a5198;
        case 0x7a519cu: goto label_7a519c;
        case 0x7a51a0u: goto label_7a51a0;
        case 0x7a51a4u: goto label_7a51a4;
        case 0x7a51a8u: goto label_7a51a8;
        case 0x7a51acu: goto label_7a51ac;
        case 0x7a51b0u: goto label_7a51b0;
        case 0x7a51b4u: goto label_7a51b4;
        case 0x7a51b8u: goto label_7a51b8;
        case 0x7a51bcu: goto label_7a51bc;
        case 0x7a51c0u: goto label_7a51c0;
        case 0x7a51c4u: goto label_7a51c4;
        case 0x7a51c8u: goto label_7a51c8;
        case 0x7a51ccu: goto label_7a51cc;
        case 0x7a51d0u: goto label_7a51d0;
        case 0x7a51d4u: goto label_7a51d4;
        case 0x7a51d8u: goto label_7a51d8;
        case 0x7a51dcu: goto label_7a51dc;
        case 0x7a51e0u: goto label_7a51e0;
        case 0x7a51e4u: goto label_7a51e4;
        case 0x7a51e8u: goto label_7a51e8;
        case 0x7a51ecu: goto label_7a51ec;
        case 0x7a51f0u: goto label_7a51f0;
        case 0x7a51f4u: goto label_7a51f4;
        case 0x7a51f8u: goto label_7a51f8;
        case 0x7a51fcu: goto label_7a51fc;
        case 0x7a5200u: goto label_7a5200;
        case 0x7a5204u: goto label_7a5204;
        default: break;
    }

    ctx->pc = 0x7a5018u;

label_7a5018:
    // 0x7a5018: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7a5018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7a501c:
    // 0x7a501c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7a501cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7a5020:
    // 0x7a5020: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7a5020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7a5024:
    // 0x7a5024: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a5024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a5028:
    // 0x7a5028: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7a5028u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7a502c:
    // 0x7a502c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7a502cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7a5030:
    // 0x7a5030: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7a5030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7a5034:
    // 0x7a5034: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7a5034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7a5038:
    // 0x7a5038: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x7a5038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7a503c:
    // 0x7a503c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7a503cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7a5040:
    // 0x7a5040: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7a5040u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a5044:
    // 0x7a5044: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7a5044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7a5048:
    // 0x7a5048: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a5048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a504c:
    // 0x7a504c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7a504cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7a5050:
    // 0x7a5050: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7a5050u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a5054:
    // 0x7a5054: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7a5054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7a5058:
    // 0x7a5058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7a5058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7a505c:
    // 0x7a505c: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x7a505cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
label_7a5060:
    // 0x7a5060: 0xc1e8506  jal         func_7A1418
label_7a5064:
    if (ctx->pc == 0x7A5064u) {
        ctx->pc = 0x7A5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5060u;
        // 0x7a5064: 0xafa70018  sw          $a3, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5068u;
        goto label_7a5068;
    }
    ctx->pc = 0x7A5060u;
    SET_GPR_U32(ctx, 31, 0x7A5068u);
    ctx->pc = 0x7A5064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5060u;
    // 0x7a5064: 0xafa70018  sw          $a3, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1418u, 0x7A5060u, 0x7A5068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5068u;
label_7a5068:
    // 0x7a5068: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x7a5068u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
label_7a506c:
    // 0x7a506c: 0x92160007  lbu         $s6, 0x7($s0)
    ctx->pc = 0x7a506cu;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
label_7a5070:
    // 0x7a5070: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7a5070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_7a5074:
    // 0x7a5074: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a5074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_7a5078:
    // 0x7a5078: 0x304203fc  andi        $v0, $v0, 0x3FC
    ctx->pc = 0x7a5078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1020);
label_7a507c:
    // 0x7a507c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x7a507cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_7a5080:
    // 0x7a5080: 0x12c0002a  beqz        $s6, . + 4 + (0x2A << 2)
label_7a5084:
    if (ctx->pc == 0x7A5084u) {
        ctx->pc = 0x7A5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5080u;
        // 0x7a5084: 0x202f021  addu        $fp, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5088u;
        goto label_7a5088;
    }
    ctx->pc = 0x7A5080u;
    {
        const bool branch_taken_0x7a5080 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5080u;
        // 0x7a5084: 0x202f021  addu        $fp, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5080) {
            ctx->pc = 0x7A512Cu;
            goto label_7a512c;
        }
    }
    ctx->pc = 0x7A5088u;
label_7a5088:
    // 0x7a5088: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x7a5088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7a508c:
    // 0x7a508c: 0x0  nop
    ctx->pc = 0x7a508cu;
    // NOP
label_7a5090:
    // 0x7a5090: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x7a5090u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_7a5094:
    // 0x7a5094: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7a5094u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a5098:
    // 0x7a5098: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x7a5098u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7a509c:
    // 0x7a509c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x7a509cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_7a50a0:
    // 0x7a50a0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7a50a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7a50a4:
    // 0x7a50a4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7a50a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_7a50a8:
    // 0x7a50a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7a50a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7a50ac:
    // 0x7a50ac: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
label_7a50b0:
    if (ctx->pc == 0x7A50B0u) {
        ctx->pc = 0x7A50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A50ACu;
        // 0x7a50b0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A50B4u;
        goto label_7a50b4;
    }
    ctx->pc = 0x7A50ACu;
    {
        const bool branch_taken_0x7a50ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A50ACu;
        // 0x7a50b0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a50ac) {
            ctx->pc = 0x7A511Cu;
            goto label_7a511c;
        }
    }
    ctx->pc = 0x7A50B4u;
label_7a50b4:
    // 0x7a50b4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7a50b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7a50b8:
    // 0x7a50b8: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x7a50b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_7a50bc:
    // 0x7a50bc: 0x921823  subu        $v1, $a0, $s2
    ctx->pc = 0x7a50bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
label_7a50c0:
    // 0x7a50c0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7a50c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7a50c4:
    // 0x7a50c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a50c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_7a50c8:
    // 0x7a50c8: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a50c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7a50cc:
    // 0x7a50cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x7a50ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7a50d0:
    // 0x7a50d0: 0x24840a90  addiu       $a0, $a0, 0xA90
    ctx->pc = 0x7a50d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2704));
label_7a50d4:
    // 0x7a50d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a50d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a50d8:
    // 0x7a50d8: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x7a50d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7a50dc:
    // 0x7a50dc: 0x11000006  beqz        $t0, . + 4 + (0x6 << 2)
label_7a50e0:
    if (ctx->pc == 0x7A50E0u) {
        ctx->pc = 0x7A50E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A50DCu;
        // 0x7a50e0: 0x628004  sllv        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A50E4u;
        goto label_7a50e4;
    }
    ctx->pc = 0x7A50DCu;
    {
        const bool branch_taken_0x7a50dc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A50E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A50DCu;
        // 0x7a50e0: 0x628004  sllv        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a50dc) {
            ctx->pc = 0x7A50F8u;
            goto label_7a50f8;
        }
    }
    ctx->pc = 0x7A50E4u;
label_7a50e4:
    // 0x7a50e4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x7a50e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7a50e8:
    // 0x7a50e8: 0x100f809  jalr        $t0
label_7a50ec:
    if (ctx->pc == 0x7A50ECu) {
        ctx->pc = 0x7A50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A50E8u;
        // 0x7a50ec: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A50F0u;
        goto label_7a50f0;
    }
    ctx->pc = 0x7A50E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x7A50F0u);
        ctx->pc = 0x7A50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A50E8u;
        // 0x7a50ec: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A50E8u, 0x7A50F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A50F0u;
label_7a50f0:
    // 0x7a50f0: 0x10000002  b           . + 4 + (0x2 << 2)
label_7a50f4:
    if (ctx->pc == 0x7A50F4u) {
        ctx->pc = 0x7A50F8u;
        goto label_7a50f8;
    }
    ctx->pc = 0x7A50F0u;
    {
        const bool branch_taken_0x7a50f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a50f0) {
            ctx->pc = 0x7A50FCu;
            goto label_7a50fc;
        }
    }
    ctx->pc = 0x7A50F8u;
label_7a50f8:
    // 0x7a50f8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a50f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7a50fc:
    // 0x7a50fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7a5100:
    if (ctx->pc == 0x7A5100u) {
        ctx->pc = 0x7A5104u;
        goto label_7a5104;
    }
    ctx->pc = 0x7A50FCu;
    {
        const bool branch_taken_0x7a50fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a50fc) {
            ctx->pc = 0x7A510Cu;
            goto label_7a510c;
        }
    }
    ctx->pc = 0x7A5104u;
label_7a5104:
    // 0x7a5104: 0x10000004  b           . + 4 + (0x4 << 2)
label_7a5108:
    if (ctx->pc == 0x7A5108u) {
        ctx->pc = 0x7A5108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5104u;
        // 0x7a5108: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A510Cu;
        goto label_7a510c;
    }
    ctx->pc = 0x7A5104u;
    {
        const bool branch_taken_0x7a5104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5104u;
        // 0x7a5108: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5104) {
            ctx->pc = 0x7A5118u;
            goto label_7a5118;
        }
    }
    ctx->pc = 0x7A510Cu;
label_7a510c:
    // 0x7a510c: 0x58400002  blezl       $v0, . + 4 + (0x2 << 2)
label_7a5110:
    if (ctx->pc == 0x7A5110u) {
        ctx->pc = 0x7A5110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A510Cu;
        // 0x7a5110: 0x2b0a825  or          $s5, $s5, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5114u;
        goto label_7a5114;
    }
    ctx->pc = 0x7A510Cu;
    {
        const bool branch_taken_0x7a510c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7a510c) {
            ctx->pc = 0x7A5110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A510Cu;
            // 0x7a5110: 0x2b0a825  or          $s5, $s5, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5118u;
            goto label_7a5118;
        }
    }
    ctx->pc = 0x7A5114u;
label_7a5114:
    // 0x7a5114: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7a5114u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a5118:
    // 0x7a5118: 0x2749825  or          $s3, $s3, $s4
    ctx->pc = 0x7a5118u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 20));
label_7a511c:
    // 0x7a511c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7a511cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7a5120:
    // 0x7a5120: 0x256102a  slt         $v0, $s2, $s6
    ctx->pc = 0x7a5120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_7a5124:
    // 0x7a5124: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_7a5128:
    if (ctx->pc == 0x7A5128u) {
        ctx->pc = 0x7A5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5124u;
        // 0x7a5128: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A512Cu;
        goto label_7a512c;
    }
    ctx->pc = 0x7A5124u;
    {
        const bool branch_taken_0x7a5124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5124u;
        // 0x7a5128: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5124) {
            ctx->pc = 0x7A5090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5090;
        }
    }
    ctx->pc = 0x7A512Cu;
label_7a512c:
    // 0x7a512c: 0x12c00026  beqz        $s6, . + 4 + (0x26 << 2)
label_7a5130:
    if (ctx->pc == 0x7A5130u) {
        ctx->pc = 0x7A5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A512Cu;
        // 0x7a5130: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5134u;
        goto label_7a5134;
    }
    ctx->pc = 0x7A512Cu;
    {
        const bool branch_taken_0x7a512c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A512Cu;
        // 0x7a5130: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a512c) {
            ctx->pc = 0x7A51C8u;
            goto label_7a51c8;
        }
    }
    ctx->pc = 0x7A5134u;
label_7a5134:
    // 0x7a5134: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x7a5134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7a5138:
    // 0x7a5138: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7a5138u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a513c:
    // 0x7a513c: 0x0  nop
    ctx->pc = 0x7a513cu;
    // NOP
label_7a5140:
    // 0x7a5140: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x7a5140u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7a5144:
    // 0x7a5144: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7a5144u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a5148:
    // 0x7a5148: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x7a5148u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_7a514c:
    // 0x7a514c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x7a514cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_7a5150:
    // 0x7a5150: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7a5150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_7a5154:
    // 0x7a5154: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7a5154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7a5158:
    // 0x7a5158: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
label_7a515c:
    if (ctx->pc == 0x7A515Cu) {
        ctx->pc = 0x7A515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5158u;
        // 0x7a515c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5160u;
        goto label_7a5160;
    }
    ctx->pc = 0x7A5158u;
    {
        const bool branch_taken_0x7a5158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5158u;
        // 0x7a515c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5158) {
            ctx->pc = 0x7A51B8u;
            goto label_7a51b8;
        }
    }
    ctx->pc = 0x7A5160u;
label_7a5160:
    // 0x7a5160: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x7a5160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_7a5164:
    // 0x7a5164: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7a5164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7a5168:
    // 0x7a5168: 0x721023  subu        $v0, $v1, $s2
    ctx->pc = 0x7a5168u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_7a516c:
    // 0x7a516c: 0x24840a90  addiu       $a0, $a0, 0xA90
    ctx->pc = 0x7a516cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2704));
label_7a5170:
    // 0x7a5170: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7a5170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7a5174:
    // 0x7a5174: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7a5178:
    if (ctx->pc == 0x7A5178u) {
        ctx->pc = 0x7A5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5174u;
        // 0x7a5178: 0x5e8004  sllv        $s0, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A517Cu;
        goto label_7a517c;
    }
    ctx->pc = 0x7A5174u;
    {
        const bool branch_taken_0x7a5174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5174u;
        // 0x7a5178: 0x5e8004  sllv        $s0, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5174) {
            ctx->pc = 0x7A5194u;
            goto label_7a5194;
        }
    }
    ctx->pc = 0x7A517Cu;
label_7a517c:
    // 0x7a517c: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x7a517cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7a5180:
    // 0x7a5180: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7a5180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7a5184:
    // 0x7a5184: 0x60f809  jalr        $v1
label_7a5188:
    if (ctx->pc == 0x7A5188u) {
        ctx->pc = 0x7A5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5184u;
        // 0x7a5188: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A518Cu;
        goto label_7a518c;
    }
    ctx->pc = 0x7A5184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7A518Cu);
        ctx->pc = 0x7A5188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5184u;
        // 0x7a5188: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5184u, 0x7A518Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A518Cu;
label_7a518c:
    // 0x7a518c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7a5190:
    if (ctx->pc == 0x7A5190u) {
        ctx->pc = 0x7A5194u;
        goto label_7a5194;
    }
    ctx->pc = 0x7A518Cu;
    {
        const bool branch_taken_0x7a518c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a518c) {
            ctx->pc = 0x7A5198u;
            goto label_7a5198;
        }
    }
    ctx->pc = 0x7A5194u;
label_7a5194:
    // 0x7a5194: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a5194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7a5198:
    // 0x7a5198: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7a519c:
    if (ctx->pc == 0x7A519Cu) {
        ctx->pc = 0x7A51A0u;
        goto label_7a51a0;
    }
    ctx->pc = 0x7A5198u;
    {
        const bool branch_taken_0x7a5198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a5198) {
            ctx->pc = 0x7A51A8u;
            goto label_7a51a8;
        }
    }
    ctx->pc = 0x7A51A0u;
label_7a51a0:
    // 0x7a51a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7a51a4:
    if (ctx->pc == 0x7A51A4u) {
        ctx->pc = 0x7A51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A51A0u;
        // 0x7a51a4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A51A8u;
        goto label_7a51a8;
    }
    ctx->pc = 0x7A51A0u;
    {
        const bool branch_taken_0x7a51a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A51A0u;
        // 0x7a51a4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a51a0) {
            ctx->pc = 0x7A51B4u;
            goto label_7a51b4;
        }
    }
    ctx->pc = 0x7A51A8u;
label_7a51a8:
    // 0x7a51a8: 0x58400002  blezl       $v0, . + 4 + (0x2 << 2)
label_7a51ac:
    if (ctx->pc == 0x7A51ACu) {
        ctx->pc = 0x7A51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A51A8u;
        // 0x7a51ac: 0x2b0a825  or          $s5, $s5, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A51B0u;
        goto label_7a51b0;
    }
    ctx->pc = 0x7A51A8u;
    {
        const bool branch_taken_0x7a51a8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7a51a8) {
            ctx->pc = 0x7A51ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A51A8u;
            // 0x7a51ac: 0x2b0a825  or          $s5, $s5, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A51B4u;
            goto label_7a51b4;
        }
    }
    ctx->pc = 0x7A51B0u;
label_7a51b0:
    // 0x7a51b0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x7a51b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a51b4:
    // 0x7a51b4: 0x2749825  or          $s3, $s3, $s4
    ctx->pc = 0x7a51b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 20));
label_7a51b8:
    // 0x7a51b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7a51b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_7a51bc:
    // 0x7a51bc: 0x256102a  slt         $v0, $s2, $s6
    ctx->pc = 0x7a51bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_7a51c0:
    // 0x7a51c0: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
label_7a51c4:
    if (ctx->pc == 0x7A51C4u) {
        ctx->pc = 0x7A51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A51C0u;
        // 0x7a51c4: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A51C8u;
        goto label_7a51c8;
    }
    ctx->pc = 0x7A51C0u;
    {
        const bool branch_taken_0x7a51c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A51C0u;
        // 0x7a51c4: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a51c0) {
            ctx->pc = 0x7A5140u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5140;
        }
    }
    ctx->pc = 0x7A51C8u;
label_7a51c8:
    // 0x7a51c8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x7a51c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_7a51cc:
    // 0x7a51cc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7a51ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7a51d0:
    // 0x7a51d0: 0xac550000  sw          $s5, 0x0($v0)
    ctx->pc = 0x7a51d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
label_7a51d4:
    // 0x7a51d4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7a51d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a51d8:
    // 0x7a51d8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7a51d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7a51dc:
    // 0x7a51dc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7a51dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7a51e0:
    // 0x7a51e0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7a51e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7a51e4:
    // 0x7a51e4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7a51e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a51e8:
    // 0x7a51e8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7a51e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a51ec:
    // 0x7a51ec: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7a51ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a51f0:
    // 0x7a51f0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7a51f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a51f4:
    // 0x7a51f4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7a51f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a51f8:
    // 0x7a51f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a51f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7a51fc:
    // 0x7a51fc: 0x3e00008  jr          $ra
label_7a5200:
    if (ctx->pc == 0x7A5200u) {
        ctx->pc = 0x7A5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A51FCu;
        // 0x7a5200: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5204u;
        goto label_7a5204;
    }
    ctx->pc = 0x7A51FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A51FCu;
        // 0x7a5200: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A51FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5204u;
label_7a5204:
    // 0x7a5204: 0x0  nop
    ctx->pc = 0x7a5204u;
    // NOP
}

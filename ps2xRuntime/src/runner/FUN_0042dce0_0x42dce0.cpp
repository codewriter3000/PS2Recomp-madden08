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

// Function: FUN_0042dce0
// Address: 0x42dce0 - 0x42de48
void FUN_0042dce0_0x42dce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042dce0_0x42dce0");
#endif

    switch (ctx->pc) {
        case 0x42dd04u: goto label_42dd04;
        case 0x42dd18u: goto label_42dd18;
        case 0x42ddb8u: goto label_42ddb8;
        case 0x42ddc4u: goto label_42ddc4;
        case 0x42ddd4u: goto label_42ddd4;
        case 0x42de04u: goto label_42de04;
        case 0x42de14u: goto label_42de14;
        case 0x42de30u: goto label_42de30;
        default: break;
    }

    ctx->pc = 0x42dce0u;

    // 0x42dce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42dce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42dce4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42dce8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42dce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42dcec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42dcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42dcf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42dcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42dcf4: 0x8c503ca8  lw          $s0, 0x3CA8($v0)
    ctx->pc = 0x42dcf4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x943CA8u));
    // 0x42dcf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42dcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42dcfc: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42DCFCu;
    SET_GPR_U32(ctx, 31, 0x42DD04u);
    ctx->pc = 0x42DD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DCFCu;
    // 0x42dd00: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42DCFCu, 0x42DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DD04u;
label_42dd04:
    // 0x42dd04: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42dd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42dd08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x42dd08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x42dd0c: 0x2463a2e0  addiu       $v1, $v1, -0x5D20
    ctx->pc = 0x42dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943456));
    // 0x42dd10: 0xc105778  jal         func_415DE0
    ctx->pc = 0x42DD10u;
    SET_GPR_U32(ctx, 31, 0x42DD18u);
    ctx->pc = 0x42DD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DD10u;
    // 0x42dd14: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x42DD10u, 0x42DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DD18u;
label_42dd18:
    // 0x42dd18: 0x54520025  bnel        $v0, $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x42DD18u;
    {
        const bool branch_taken_0x42dd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x42dd18) {
            ctx->pc = 0x42DD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42DD18u;
            // 0x42dd1c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42DDB0u;
            goto label_42ddb0;
        }
    }
    ctx->pc = 0x42DD20u;
    // 0x42dd20: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x42dd20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42dd24: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x42dd24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x42dd28: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x42dd28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x42dd2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42dd2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42dd30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42dd30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42dd34: 0x0  nop
    ctx->pc = 0x42dd34u;
    // NOP
    // 0x42dd38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42dd38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42dd3c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x42dd3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x42dd40: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42dd40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x42dd44: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x42dd44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42dd48: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x42dd48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x42dd4c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x42dd4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x42dd50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x42dd50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42dd54: 0x0  nop
    ctx->pc = 0x42dd54u;
    // NOP
    // 0x42dd58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42dd58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42dd5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x42dd5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x42dd60: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42dd60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x42dd64: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x42dd64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42dd68: 0xa6020b98  sh          $v0, 0xB98($s0)
    ctx->pc = 0x42dd68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x42dd6c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x42dd6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x42dd70: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x42dd70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42dd74: 0x0  nop
    ctx->pc = 0x42dd74u;
    // NOP
    // 0x42dd78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42dd78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42dd7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x42dd7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x42dd80: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42dd80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x42dd84: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x42dd84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42dd88: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x42dd88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x42dd8c: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x42dd8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x42dd90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x42dd90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42dd94: 0x0  nop
    ctx->pc = 0x42dd94u;
    // NOP
    // 0x42dd98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42dd98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42dd9c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x42dd9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x42dda0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x42dda0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42dda4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42dda4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42dda8: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x42dda8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x42ddac: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x42ddacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_42ddb0:
    // 0x42ddb0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42DDB0u;
    SET_GPR_U32(ctx, 31, 0x42DDB8u);
    ctx->pc = 0x42DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DDB0u;
    // 0x42ddb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42DDB0u, 0x42DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DDB8u;
label_42ddb8:
    // 0x42ddb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42ddb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ddbc: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42DDBCu;
    SET_GPR_U32(ctx, 31, 0x42DDC4u);
    ctx->pc = 0x42DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DDBCu;
    // 0x42ddc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42DDBCu, 0x42DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DDC4u;
label_42ddc4:
    // 0x42ddc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42ddc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ddc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42ddc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ddcc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42DDCCu;
    SET_GPR_U32(ctx, 31, 0x42DDD4u);
    ctx->pc = 0x42DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DDCCu;
    // 0x42ddd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42DDCCu, 0x42DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DDD4u;
label_42ddd4:
    // 0x42ddd4: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x42ddd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x42ddd8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x42ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x42dddc: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x42dddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x42dde0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x42dde0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42dde4: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x42dde4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x42dde8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42dde8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ddec: 0xa3b20003  sb          $s2, 0x3($sp)
    ctx->pc = 0x42ddecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 18));
    // 0x42ddf0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42ddf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ddf4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x42ddf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x42ddf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42ddf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42ddfc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x42DDFCu;
    SET_GPR_U32(ctx, 31, 0x42DE04u);
    ctx->pc = 0x42DE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DDFCu;
    // 0x42de00: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x42DDFCu, 0x42DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DE04u;
label_42de04:
    // 0x42de04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42de04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42de08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de0c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42DE0Cu;
    SET_GPR_U32(ctx, 31, 0x42DE14u);
    ctx->pc = 0x42DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DE0Cu;
    // 0x42de10: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42DE0Cu, 0x42DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DE14u;
label_42de14:
    // 0x42de14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x42de14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x42de18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42de18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de1c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x42de1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42de20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42de20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42de24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42de28: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x42DE28u;
    SET_GPR_U32(ctx, 31, 0x42DE30u);
    ctx->pc = 0x42DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DE28u;
    // 0x42de2c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x42DE28u, 0x42DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DE30u;
label_42de30:
    // 0x42de30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42de30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42de34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42de34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42de38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42de38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42de3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42de3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42de40: 0x3e00008  jr          $ra
    ctx->pc = 0x42DE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DE40u;
        // 0x42de44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DE48u;
}

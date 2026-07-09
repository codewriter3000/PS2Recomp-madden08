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

// Function: FUN_004bcd40
// Address: 0x4bcd40 - 0x4bd754
void FUN_004bcd40_0x4bcd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bcd40_0x4bcd40");
#endif

    switch (ctx->pc) {
        case 0x4bcd98u: goto label_4bcd98;
        case 0x4bcdb8u: goto label_4bcdb8;
        case 0x4bcdccu: goto label_4bcdcc;
        case 0x4bcde8u: goto label_4bcde8;
        case 0x4bcdf4u: goto label_4bcdf4;
        case 0x4bce04u: goto label_4bce04;
        case 0x4bce18u: goto label_4bce18;
        case 0x4bce5cu: goto label_4bce5c;
        case 0x4bce70u: goto label_4bce70;
        case 0x4bce84u: goto label_4bce84;
        case 0x4bce90u: goto label_4bce90;
        case 0x4bcea8u: goto label_4bcea8;
        case 0x4bcec0u: goto label_4bcec0;
        case 0x4bcf24u: goto label_4bcf24;
        case 0x4bcf44u: goto label_4bcf44;
        case 0x4bcf4cu: goto label_4bcf4c;
        case 0x4bcf80u: goto label_4bcf80;
        case 0x4bcf94u: goto label_4bcf94;
        case 0x4bcfb4u: goto label_4bcfb4;
        case 0x4bcfe0u: goto label_4bcfe0;
        case 0x4bcff0u: goto label_4bcff0;
        case 0x4bd018u: goto label_4bd018;
        case 0x4bd030u: goto label_4bd030;
        case 0x4bd044u: goto label_4bd044;
        case 0x4bd05cu: goto label_4bd05c;
        case 0x4bd080u: goto label_4bd080;
        case 0x4bd09cu: goto label_4bd09c;
        case 0x4bd0b8u: goto label_4bd0b8;
        case 0x4bd0f4u: goto label_4bd0f4;
        case 0x4bd110u: goto label_4bd110;
        case 0x4bd12cu: goto label_4bd12c;
        case 0x4bd160u: goto label_4bd160;
        case 0x4bd194u: goto label_4bd194;
        case 0x4bd1a8u: goto label_4bd1a8;
        case 0x4bd1b8u: goto label_4bd1b8;
        case 0x4bd1f0u: goto label_4bd1f0;
        case 0x4bd200u: goto label_4bd200;
        case 0x4bd228u: goto label_4bd228;
        case 0x4bd244u: goto label_4bd244;
        case 0x4bd254u: goto label_4bd254;
        case 0x4bd2b8u: goto label_4bd2b8;
        case 0x4bd2d0u: goto label_4bd2d0;
        case 0x4bd2dcu: goto label_4bd2dc;
        case 0x4bd338u: goto label_4bd338;
        case 0x4bd354u: goto label_4bd354;
        case 0x4bd364u: goto label_4bd364;
        case 0x4bd3c0u: goto label_4bd3c0;
        case 0x4bd3c8u: goto label_4bd3c8;
        case 0x4bd410u: goto label_4bd410;
        case 0x4bd424u: goto label_4bd424;
        case 0x4bd4a4u: goto label_4bd4a4;
        case 0x4bd4dcu: goto label_4bd4dc;
        case 0x4bd4f0u: goto label_4bd4f0;
        case 0x4bd520u: goto label_4bd520;
        case 0x4bd538u: goto label_4bd538;
        case 0x4bd554u: goto label_4bd554;
        case 0x4bd560u: goto label_4bd560;
        case 0x4bd578u: goto label_4bd578;
        case 0x4bd5f8u: goto label_4bd5f8;
        case 0x4bd608u: goto label_4bd608;
        case 0x4bd61cu: goto label_4bd61c;
        case 0x4bd630u: goto label_4bd630;
        case 0x4bd660u: goto label_4bd660;
        case 0x4bd678u: goto label_4bd678;
        case 0x4bd694u: goto label_4bd694;
        case 0x4bd6acu: goto label_4bd6ac;
        case 0x4bd6d0u: goto label_4bd6d0;
        case 0x4bd6d8u: goto label_4bd6d8;
        default: break;
    }

    ctx->pc = 0x4bcd40u;

    // 0x4bcd40: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x4bcd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x4bcd44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4bcd44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4bcd48: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4bcd48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4bcd4c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x4bcd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x4bcd50: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x4bcd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x4bcd54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bcd54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcd58: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x4bcd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x4bcd5c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4bcd5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcd60: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x4bcd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x4bcd64: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x4bcd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x4bcd68: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x4bcd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x4bcd6c: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x4bcd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x4bcd70: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x4bcd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x4bcd74: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x4bcd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x4bcd78: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x4bcd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x4bcd7c: 0xe7b60140  swc1        $f22, 0x140($sp)
    ctx->pc = 0x4bcd7cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x4bcd80: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x4bcd80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x4bcd84: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x4bcd84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x4bcd88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BCD88u;
    {
        const bool branch_taken_0x4bcd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD88u;
        // 0x4bcd8c: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcd88) {
            ctx->pc = 0x4BCDA0u;
            goto label_4bcda0;
        }
    }
    ctx->pc = 0x4BCD90u;
    // 0x4bcd90: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4BCD90u;
    SET_GPR_U32(ctx, 31, 0x4BCD98u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4BCD90u, 0x4BCD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCD98u;
label_4bcd98:
    // 0x4bcd98: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4BCD98u;
    {
        const bool branch_taken_0x4bcd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCD98u;
        // 0x4bcd9c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcd98) {
            ctx->pc = 0x4BCDA8u;
            goto label_4bcda8;
        }
    }
    ctx->pc = 0x4BCDA0u;
label_4bcda0:
    // 0x4bcda0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bcda0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcda4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4bcda4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4bcda8:
    // 0x4bcda8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BCDA8u;
    {
        const bool branch_taken_0x4bcda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bcda8) {
            ctx->pc = 0x4BCDC4u;
            goto label_4bcdc4;
        }
    }
    ctx->pc = 0x4BCDB0u;
    // 0x4bcdb0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BCDB0u;
    SET_GPR_U32(ctx, 31, 0x4BCDB8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BCDB0u, 0x4BCDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDB8u;
label_4bcdb8:
    // 0x4bcdb8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4bcdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4bcdbc: 0x10430256  beq         $v0, $v1, . + 4 + (0x256 << 2)
    ctx->pc = 0x4BCDBCu;
    {
        const bool branch_taken_0x4bcdbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BCDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCDBCu;
        // 0x4bcdc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcdbc) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BCDC4u;
label_4bcdc4:
    // 0x4bcdc4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BCDC4u;
    SET_GPR_U32(ctx, 31, 0x4BCDCCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BCDC4u, 0x4BCDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDCCu;
label_4bcdcc:
    // 0x4bcdcc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4bcdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bcdd0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BCDD0u;
    {
        const bool branch_taken_0x4bcdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BCDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCDD0u;
        // 0x4bcdd4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcdd0) {
            ctx->pc = 0x4BCDE0u;
            goto label_4bcde0;
        }
    }
    ctx->pc = 0x4BCDD8u;
    // 0x4bcdd8: 0x1000024f  b           . + 4 + (0x24F << 2)
    ctx->pc = 0x4BCDD8u;
    {
        const bool branch_taken_0x4bcdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCDD8u;
        // 0x4bcddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcdd8) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BCDE0u;
label_4bcde0:
    // 0x4bcde0: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4BCDE0u;
    SET_GPR_U32(ctx, 31, 0x4BCDE8u);
    ctx->pc = 0x4BCDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCDE0u;
    // 0x4bcde4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4BCDE0u, 0x4BCDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDE8u;
label_4bcde8:
    // 0x4bcde8: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x4bcde8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bcdec: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4BCDECu;
    SET_GPR_U32(ctx, 31, 0x4BCDF4u);
    ctx->pc = 0x4BCDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCDECu;
    // 0x4bcdf0: 0x9264003c  lbu         $a0, 0x3C($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4BCDECu, 0x4BCDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCDF4u;
label_4bcdf4:
    // 0x4bcdf4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4bcdf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcdf8: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x4bcdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4bcdfc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4BCDFCu;
    SET_GPR_U32(ctx, 31, 0x4BCE04u);
    ctx->pc = 0x4BCE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCDFCu;
    // 0x4bce00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4BCDFCu, 0x4BCE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE04u;
label_4bce04:
    // 0x4bce04: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4bce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bce08: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4bce08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce0c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x4bce0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce10: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BCE10u;
    SET_GPR_U32(ctx, 31, 0x4BCE18u);
    ctx->pc = 0x4BCE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE10u;
    // 0x4bce14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BCE10u, 0x4BCE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE18u;
label_4bce18:
    // 0x4bce18: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x4bce18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bce1c: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x4bce1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x4bce20: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4bce20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4bce24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bce24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bce28: 0x0  nop
    ctx->pc = 0x4bce28u;
    // NOP
    // 0x4bce2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bce2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bce30: 0x0  nop
    ctx->pc = 0x4bce30u;
    // NOP
    // 0x4bce34: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4BCE34u;
    {
        const bool branch_taken_0x4bce34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BCE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCE34u;
        // 0x4bce38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bce34) {
            ctx->pc = 0x4BCE64u;
            goto label_4bce64;
        }
    }
    ctx->pc = 0x4BCE3Cu;
    // 0x4bce3c: 0x3c014029  lui         $at, 0x4029
    ctx->pc = 0x4bce3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16425 << 16));
    // 0x4bce40: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4bce40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4bce44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bce44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bce48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bce48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bce4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce50: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4bce50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4bce54: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x4BCE54u;
    SET_GPR_U32(ctx, 31, 0x4BCE5Cu);
    ctx->pc = 0x4BCE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE54u;
    // 0x4bce58: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x4BCE54u, 0x4BCE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE5Cu;
label_4bce5c:
    // 0x4bce5c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4BCE5Cu;
    {
        const bool branch_taken_0x4bce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCE5Cu;
        // 0x4bce60: 0x96630038  lhu         $v1, 0x38($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bce5c) {
            ctx->pc = 0x4BCEACu;
            goto label_4bceac;
        }
    }
    ctx->pc = 0x4BCE64u;
label_4bce64:
    // 0x4bce64: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x4bce64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4bce68: 0xc147552  jal         func_51D548
    ctx->pc = 0x4BCE68u;
    SET_GPR_U32(ctx, 31, 0x4BCE70u);
    ctx->pc = 0x4BCE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE68u;
    // 0x4bce6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4BCE68u, 0x4BCE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE70u;
label_4bce70:
    // 0x4bce70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4bce70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bce74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4bce74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bce78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce7c: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x4BCE7Cu;
    SET_GPR_U32(ctx, 31, 0x4BCE84u);
    ctx->pc = 0x4BCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE7Cu;
    // 0x4bce80: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x4BCE7Cu, 0x4BCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE84u;
label_4bce84:
    // 0x4bce84: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4bce84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce88: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x4BCE88u;
    SET_GPR_U32(ctx, 31, 0x4BCE90u);
    ctx->pc = 0x4BCE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCE88u;
    // 0x4bce8c: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x4BCE88u, 0x4BCE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCE90u;
label_4bce90:
    // 0x4bce90: 0xc78c8c10  lwc1        $f12, -0x73F0($gp)
    ctx->pc = 0x4bce90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bce94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bce94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bce98: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x4bce98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x4bce9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4bce9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcea0: 0xc12efc0  jal         func_4BBF00
    ctx->pc = 0x4BCEA0u;
    SET_GPR_U32(ctx, 31, 0x4BCEA8u);
    ctx->pc = 0x4BCEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCEA0u;
    // 0x4bcea4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF00u, 0x4BCEA0u, 0x4BCEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCEA8u;
label_4bcea8:
    // 0x4bcea8: 0x96630038  lhu         $v1, 0x38($s3)
    ctx->pc = 0x4bcea8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
label_4bceac:
    // 0x4bceac: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bceacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bceb0: 0x106200bf  beq         $v1, $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x4BCEB0u;
    {
        const bool branch_taken_0x4bceb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BCEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCEB0u;
        // 0x4bceb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bceb0) {
            ctx->pc = 0x4BD1B0u;
            goto label_4bd1b0;
        }
    }
    ctx->pc = 0x4BCEB8u;
    // 0x4bceb8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BCEB8u;
    SET_GPR_U32(ctx, 31, 0x4BCEC0u);
    ctx->pc = 0x4BCEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCEB8u;
    // 0x4bcebc: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BCEB8u, 0x4BCEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCEC0u;
label_4bcec0:
    // 0x4bcec0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bcec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bcec4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x4bcec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x4bcec8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BCEC8u;
    {
        const bool branch_taken_0x4bcec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BCECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCEC8u;
        // 0x4bcecc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcec8) {
            ctx->pc = 0x4BCED8u;
            goto label_4bced8;
        }
    }
    ctx->pc = 0x4BCED0u;
    // 0x4bced0: 0x10000210  b           . + 4 + (0x210 << 2)
    ctx->pc = 0x4BCED0u;
    {
        const bool branch_taken_0x4bced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCED0u;
        // 0x4bced4: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bced0) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BCED8u;
label_4bced8:
    // 0x4bced8: 0x56c20078  bnel        $s6, $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x4BCED8u;
    {
        const bool branch_taken_0x4bced8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bced8) {
            ctx->pc = 0x4BCEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCED8u;
            // 0x4bcedc: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD0BCu;
            goto label_4bd0bc;
        }
    }
    ctx->pc = 0x4BCEE0u;
    // 0x4bcee0: 0xc6610028  lwc1        $f1, 0x28($s3)
    ctx->pc = 0x4bcee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bcee4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bcee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bcee8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4bcee8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4bceec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4bceecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bcef0: 0x46160841  sub.s       $f1, $f1, $f22
    ctx->pc = 0x4bcef0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[22]);
    // 0x4bcef4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bcef4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bcef8: 0x0  nop
    ctx->pc = 0x4bcef8u;
    // NOP
    // 0x4bcefc: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x4BCEFCu;
    {
        const bool branch_taken_0x4bcefc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCEFCu;
        // 0x4bcf00: 0xe6610028  swc1        $f1, 0x28($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcefc) {
            ctx->pc = 0x4BCFE8u;
            goto label_4bcfe8;
        }
    }
    ctx->pc = 0x4BCF04u;
    // 0x4bcf04: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4bcf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4bcf08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bcf08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bcf0c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4bcf0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bcf10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bcf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf14: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4bcf14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf18: 0x46140b28  max.s       $f12, $f1, $f20
    ctx->pc = 0x4bcf18u;
    ctx->f[12] = std::max(ctx->f[1], ctx->f[20]);
    // 0x4bcf1c: 0xc12efc0  jal         func_4BBF00
    ctx->pc = 0x4BCF1Cu;
    SET_GPR_U32(ctx, 31, 0x4BCF24u);
    ctx->pc = 0x4BCF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF1Cu;
    // 0x4bcf20: 0x2675001c  addiu       $s5, $s3, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF00u, 0x4BCF1Cu, 0x4BCF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF24u;
label_4bcf24:
    // 0x4bcf24: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4bcf24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4bcf28: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4bcf28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4bcf2c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4bcf2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4bcf30: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x4bcf30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4bcf34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4bcf34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bcf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf3c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4BCF3Cu;
    SET_GPR_U32(ctx, 31, 0x4BCF44u);
    ctx->pc = 0x4BCF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF3Cu;
    // 0x4bcf40: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4BCF3Cu, 0x4BCF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF44u;
label_4bcf44:
    // 0x4bcf44: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4BCF44u;
    SET_GPR_U32(ctx, 31, 0x4BCF4Cu);
    ctx->pc = 0x4BCF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF44u;
    // 0x4bcf48: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4BCF44u, 0x4BCF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF4Cu;
label_4bcf4c:
    // 0x4bcf4c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4bcf4cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x4bcf50: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x4bcf50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bcf54: 0x0  nop
    ctx->pc = 0x4bcf54u;
    // NOP
    // 0x4bcf58: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4BCF58u;
    {
        const bool branch_taken_0x4bcf58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BCF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCF58u;
        // 0x4bcf5c: 0xe7a00084  swc1        $f0, 0x84($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcf58) {
            ctx->pc = 0x4BCF9Cu;
            goto label_4bcf9c;
        }
    }
    ctx->pc = 0x4BCF60u;
    // 0x4bcf60: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x4bcf60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bcf64: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x4bcf64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x4bcf68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bcf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf6c: 0x46146328  max.s       $f12, $f12, $f20
    ctx->pc = 0x4bcf6cu;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[20]);
    // 0x4bcf70: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x4bcf70u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x4bcf74: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x4bcf74u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x4bcf78: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4BCF78u;
    SET_GPR_U32(ctx, 31, 0x4BCF80u);
    ctx->pc = 0x4BCF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF78u;
    // 0x4bcf7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4BCF78u, 0x4BCF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF80u;
label_4bcf80:
    // 0x4bcf80: 0xc7ac0084  lwc1        $f12, 0x84($sp)
    ctx->pc = 0x4bcf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bcf84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4bcf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcf88: 0x460cab03  div.s       $f12, $f21, $f12
    ctx->pc = 0x4bcf88u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[12] = ctx->f[21] / ctx->f[12];
    // 0x4bcf8c: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4BCF8Cu;
    SET_GPR_U32(ctx, 31, 0x4BCF94u);
    ctx->pc = 0x4BCF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCF8Cu;
    // 0x4bcf90: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4BCF8Cu, 0x4BCF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCF94u;
label_4bcf94:
    // 0x4bcf94: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4BCF94u;
    {
        const bool branch_taken_0x4bcf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCF94u;
        // 0x4bcf98: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcf94) {
            ctx->pc = 0x4BCFD0u;
            goto label_4bcfd0;
        }
    }
    ctx->pc = 0x4BCF9Cu;
label_4bcf9c:
    // 0x4bcf9c: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x4bcf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bcfa0: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x4bcfa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x4bcfa4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4bcfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcfa8: 0x460cb303  div.s       $f12, $f22, $f12
    ctx->pc = 0x4bcfa8u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[12] = ctx->f[22] / ctx->f[12];
    // 0x4bcfac: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x4BCFACu;
    SET_GPR_U32(ctx, 31, 0x4BCFB4u);
    ctx->pc = 0x4BCFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCFACu;
    // 0x4bcfb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x4BCFACu, 0x4BCFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCFB4u;
label_4bcfb4:
    // 0x4bcfb4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4bcfb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bcfb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bcfb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bcfbc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4bcfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bcfc0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x4bcfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bcfc4: 0xe662001c  swc1        $f2, 0x1C($s3)
    ctx->pc = 0x4bcfc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x4bcfc8: 0xe6600020  swc1        $f0, 0x20($s3)
    ctx->pc = 0x4bcfc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 32), bits); }
    // 0x4bcfcc: 0xe6610024  swc1        $f1, 0x24($s3)
    ctx->pc = 0x4bcfccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
label_4bcfd0:
    // 0x4bcfd0: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4bcfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4bcfd4: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x4bcfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
    // 0x4bcfd8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4BCFD8u;
    SET_GPR_U32(ctx, 31, 0x4BCFE0u);
    ctx->pc = 0x4BCFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BCFD8u;
    // 0x4bcfdc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4BCFD8u, 0x4BCFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCFE0u;
label_4bcfe0:
    // 0x4bcfe0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4BCFE0u;
    {
        const bool branch_taken_0x4bcfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BCFE0u;
        // 0x4bcfe4: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bcfe0) {
            ctx->pc = 0x4BD0BCu;
            goto label_4bd0bc;
        }
    }
    ctx->pc = 0x4BCFE8u;
label_4bcfe8:
    // 0x4bcfe8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BCFE8u;
    SET_GPR_U32(ctx, 31, 0x4BCFF0u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BCFE8u, 0x4BCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BCFF0u;
label_4bcff0:
    // 0x4bcff0: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4BCFF0u;
    {
        const bool branch_taken_0x4bcff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bcff0) {
            ctx->pc = 0x4BCFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BCFF0u;
            // 0x4bcff4: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD0BCu;
            goto label_4bd0bc;
        }
    }
    ctx->pc = 0x4BCFF8u;
    // 0x4bcff8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4bcff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4bcffc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4bcffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4bd000: 0x24a50580  addiu       $a1, $a1, 0x580
    ctx->pc = 0x4bd000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1408));
    // 0x4bd004: 0x3c013cb8  lui         $at, 0x3CB8
    ctx->pc = 0x4bd004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15544 << 16));
    // 0x4bd008: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x4bd008u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x4bd00c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bd00cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bd010: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4BD010u;
    SET_GPR_U32(ctx, 31, 0x4BD018u);
    ctx->pc = 0x4BD014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD010u;
    // 0x4bd014: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4BD010u, 0x4BD018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD018u;
label_4bd018:
    // 0x4bd018: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x4bd018u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4bd01c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4bd01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd020: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4bd020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd024: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4bd024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd028: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x4BD028u;
    SET_GPR_U32(ctx, 31, 0x4BD030u);
    ctx->pc = 0x4BD02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD028u;
    // 0x4bd02c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x4BD028u, 0x4BD030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD030u;
label_4bd030:
    // 0x4bd030: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4bd030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4bd034: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4bd034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4bd038: 0x24a50590  addiu       $a1, $a1, 0x590
    ctx->pc = 0x4bd038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1424));
    // 0x4bd03c: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x4BD03Cu;
    SET_GPR_U32(ctx, 31, 0x4BD044u);
    ctx->pc = 0x4BD040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD03Cu;
    // 0x4bd040: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x4BD03Cu, 0x4BD044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD044u;
label_4bd044:
    // 0x4bd044: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x4bd044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4bd048: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4bd048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd04c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd050: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bd050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd054: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x4BD054u;
    SET_GPR_U32(ctx, 31, 0x4BD05Cu);
    ctx->pc = 0x4BD058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD054u;
    // 0x4bd058: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x4BD054u, 0x4BD05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD05Cu;
label_4bd05c:
    // 0x4bd05c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bd05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd060: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4bd060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4bd064: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BD064u;
    {
        const bool branch_taken_0x4bd064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD064u;
        // 0x4bd068: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd064) {
            ctx->pc = 0x4BD078u;
            goto label_4bd078;
        }
    }
    ctx->pc = 0x4BD06Cu;
    // 0x4bd06c: 0x3c013e23  lui         $at, 0x3E23
    ctx->pc = 0x4bd06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15907 << 16));
    // 0x4bd070: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x4bd070u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x4bd074: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bd074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4bd078:
    // 0x4bd078: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x4BD078u;
    SET_GPR_U32(ctx, 31, 0x4BD080u);
    ctx->pc = 0x4BD07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD078u;
    // 0x4bd07c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x4BD078u, 0x4BD080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD080u;
label_4bd080:
    // 0x4bd080: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4bd080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd084: 0x0  nop
    ctx->pc = 0x4bd084u;
    // NOP
    // 0x4bd088: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x4BD088u;
    {
        const bool branch_taken_0x4bd088 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD088u;
        // 0x4bd08c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd088) {
            ctx->pc = 0x4BD0ACu;
            goto label_4bd0ac;
        }
    }
    ctx->pc = 0x4BD090u;
    // 0x4bd090: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4bd090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd094: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x4BD094u;
    SET_GPR_U32(ctx, 31, 0x4BD09Cu);
    ctx->pc = 0x4BD098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD094u;
    // 0x4bd098: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x4BD094u, 0x4BD09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD09Cu;
label_4bd09c:
    // 0x4bd09c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4bd09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd0a0: 0x0  nop
    ctx->pc = 0x4bd0a0u;
    // NOP
    // 0x4bd0a4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4BD0A4u;
    {
        const bool branch_taken_0x4bd0a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0A4u;
        // 0x4bd0a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0a4) {
            ctx->pc = 0x4BD0B8u;
            goto label_4bd0b8;
        }
    }
    ctx->pc = 0x4BD0ACu;
label_4bd0ac:
    // 0x4bd0ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bd0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0b0: 0xc1487f0  jal         func_521FC0
    ctx->pc = 0x4BD0B0u;
    SET_GPR_U32(ctx, 31, 0x4BD0B8u);
    ctx->pc = 0x4BD0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD0B0u;
    // 0x4bd0b4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FC0u, 0x4BD0B0u, 0x4BD0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD0B8u;
label_4bd0b8:
    // 0x4bd0b8: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x4bd0b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_4bd0bc:
    // 0x4bd0bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd0c0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4BD0C0u;
    {
        const bool branch_taken_0x4bd0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0C0u;
        // 0x4bd0c4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0c0) {
            ctx->pc = 0x4BD134u;
            goto label_4bd134;
        }
    }
    ctx->pc = 0x4BD0C8u;
    // 0x4bd0c8: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4BD0C8u;
    {
        const bool branch_taken_0x4bd0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0C8u;
        // 0x4bd0cc: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0c8) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD0D0u;
    // 0x4bd0d0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bd0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bd0d4: 0x16c3000f  bne         $s6, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4BD0D4u;
    {
        const bool branch_taken_0x4bd0d4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0D4u;
        // 0x4bd0d8: 0xa6620038  sh          $v0, 0x38($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0d4) {
            ctx->pc = 0x4BD114u;
            goto label_4bd114;
        }
    }
    ctx->pc = 0x4BD0DCu;
    // 0x4bd0dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4bd0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd0e8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4bd0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4bd0ec: 0xc12f04a  jal         func_4BC128
    ctx->pc = 0x4BD0ECu;
    SET_GPR_U32(ctx, 31, 0x4BD0F4u);
    ctx->pc = 0x4BD0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD0ECu;
    // 0x4bd0f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC128u, 0x4BD0ECu, 0x4BD0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD0F4u;
label_4bd0f4:
    // 0x4bd0f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BD0F4u;
    {
        const bool branch_taken_0x4bd0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD0F4u;
        // 0x4bd0f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd0f4) {
            ctx->pc = 0x4BD114u;
            goto label_4bd114;
        }
    }
    ctx->pc = 0x4BD0FCu;
    // 0x4bd0fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd104: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4bd104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd108: 0xc12efe0  jal         func_4BBF80
    ctx->pc = 0x4BD108u;
    SET_GPR_U32(ctx, 31, 0x4BD110u);
    ctx->pc = 0x4BD10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD108u;
    // 0x4bd10c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF80u, 0x4BD108u, 0x4BD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD110u;
label_4bd110:
    // 0x4bd110: 0xa6620038  sh          $v0, 0x38($s3)
    ctx->pc = 0x4bd110u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
label_4bd114:
    // 0x4bd114: 0x96630038  lhu         $v1, 0x38($s3)
    ctx->pc = 0x4bd114u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x4bd118: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bd118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd11c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BD11Cu;
    {
        const bool branch_taken_0x4bd11c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD11Cu;
        // 0x4bd120: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd11c) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD124u;
    // 0x4bd124: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4BD124u;
    SET_GPR_U32(ctx, 31, 0x4BD12Cu);
    ctx->pc = 0x4BD128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD124u;
    // 0x4bd128: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4BD124u, 0x4BD12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD12Cu;
label_4bd12c:
    // 0x4bd12c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4BD12Cu;
    {
        const bool branch_taken_0x4bd12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bd12c) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD134u;
label_4bd134:
    // 0x4bd134: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4bd134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd138: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bd138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bd13c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BD13Cu;
    {
        const bool branch_taken_0x4bd13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD13Cu;
        // 0x4bd140: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd13c) {
            ctx->pc = 0x4BD158u;
            goto label_4bd158;
        }
    }
    ctx->pc = 0x4BD144u;
    // 0x4bd144: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bd144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd148: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bd148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bd14c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4bd14cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4bd150: 0xa6630038  sh          $v1, 0x38($s3)
    ctx->pc = 0x4bd150u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x4bd154: 0xae60002c  sw          $zero, 0x2C($s3)
    ctx->pc = 0x4bd154u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
label_4bd158:
    // 0x4bd158: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BD158u;
    SET_GPR_U32(ctx, 31, 0x4BD160u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BD158u, 0x4BD160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD160u;
label_4bd160:
    // 0x4bd160: 0x1040016c  beqz        $v0, . + 4 + (0x16C << 2)
    ctx->pc = 0x4BD160u;
    {
        const bool branch_taken_0x4bd160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD160u;
        // 0x4bd164: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd160) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD168u;
    // 0x4bd168: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4bd168u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4bd16c: 0x1462016a  bne         $v1, $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x4BD16Cu;
    {
        const bool branch_taken_0x4bd16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD16Cu;
        // 0x4bd170: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd16c) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD174u;
    // 0x4bd174: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4bd174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd178: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4bd178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4bd17c: 0x10400165  beqz        $v0, . + 4 + (0x165 << 2)
    ctx->pc = 0x4BD17Cu;
    {
        const bool branch_taken_0x4bd17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD17Cu;
        // 0x4bd180: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd17c) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD184u;
    // 0x4bd184: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd188: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bd188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bd18c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4BD18Cu;
    SET_GPR_U32(ctx, 31, 0x4BD194u);
    ctx->pc = 0x4BD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD18Cu;
    // 0x4bd190: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4BD18Cu, 0x4BD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD194u;
label_4bd194:
    // 0x4bd194: 0x1040015f  beqz        $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x4BD194u;
    {
        const bool branch_taken_0x4bd194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD194u;
        // 0x4bd198: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd194) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD19Cu;
    // 0x4bd19c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bd19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd1a0: 0xc147406  jal         func_51D018
    ctx->pc = 0x4BD1A0u;
    SET_GPR_U32(ctx, 31, 0x4BD1A8u);
    ctx->pc = 0x4BD1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD1A0u;
    // 0x4bd1a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4BD1A0u, 0x4BD1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD1A8u;
label_4bd1a8:
    // 0x4bd1a8: 0x1000015b  b           . + 4 + (0x15B << 2)
    ctx->pc = 0x4BD1A8u;
    {
        const bool branch_taken_0x4bd1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1A8u;
        // 0x4bd1ac: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1a8) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD1B0u;
label_4bd1b0:
    // 0x4bd1b0: 0xc12ef86  jal         func_4BBE18
    ctx->pc = 0x4BD1B0u;
    SET_GPR_U32(ctx, 31, 0x4BD1B8u);
    ctx->pc = 0x4BD1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD1B0u;
    // 0x4bd1b4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBE18u, 0x4BD1B0u, 0x4BD1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD1B8u;
label_4bd1b8:
    // 0x4bd1b8: 0x54400156  bnel        $v0, $zero, . + 4 + (0x156 << 2)
    ctx->pc = 0x4BD1B8u;
    {
        const bool branch_taken_0x4bd1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd1b8) {
            ctx->pc = 0x4BD1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD1B8u;
            // 0x4bd1bc: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD1C0u;
    // 0x4bd1c0: 0x9262003a  lbu         $v0, 0x3A($s3)
    ctx->pc = 0x4bd1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 58)));
    // 0x4bd1c4: 0x14400145  bnez        $v0, . + 4 + (0x145 << 2)
    ctx->pc = 0x4BD1C4u;
    {
        const bool branch_taken_0x4bd1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1C4u;
        // 0x4bd1c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1c4) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD1CCu;
    // 0x4bd1cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4bd1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bd1d0: 0x12c20005  beq         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD1D0u;
    {
        const bool branch_taken_0x4bd1d0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1D0u;
        // 0x4bd1d4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1d0) {
            ctx->pc = 0x4BD1E8u;
            goto label_4bd1e8;
        }
    }
    ctx->pc = 0x4BD1D8u;
    // 0x4bd1d8: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD1D8u;
    {
        const bool branch_taken_0x4bd1d8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD1D8u;
        // 0x4bd1dc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd1d8) {
            ctx->pc = 0x4BD1E8u;
            goto label_4bd1e8;
        }
    }
    ctx->pc = 0x4BD1E0u;
    // 0x4bd1e0: 0x16c20103  bne         $s6, $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x4BD1E0u;
    {
        const bool branch_taken_0x4bd1e0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x4bd1e0) {
            ctx->pc = 0x4BD5F0u;
            goto label_4bd5f0;
        }
    }
    ctx->pc = 0x4BD1E8u;
label_4bd1e8:
    // 0x4bd1e8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BD1E8u;
    SET_GPR_U32(ctx, 31, 0x4BD1F0u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BD1E8u, 0x4BD1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD1F0u;
label_4bd1f0:
    // 0x4bd1f0: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x4BD1F0u;
    {
        const bool branch_taken_0x4bd1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd1f0) {
            ctx->pc = 0x4BD1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD1F0u;
            // 0x4bd1f4: 0x8e62002c  lw          $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD268u;
            goto label_4bd268;
        }
    }
    ctx->pc = 0x4BD1F8u;
    // 0x4bd1f8: 0xc182856  jal         func_60A158
    ctx->pc = 0x4BD1F8u;
    SET_GPR_U32(ctx, 31, 0x4BD200u);
    ctx->pc = 0x4BD1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD1F8u;
    // 0x4bd1fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x4BD1F8u, 0x4BD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD200u;
label_4bd200:
    // 0x4bd200: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4bd200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4bd204: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bd204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bd208: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x4bd208u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd20c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd210: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4bd210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd214: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd218: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x4bd218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bd21c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4bd21cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd220: 0xc182370  jal         func_608DC0
    ctx->pc = 0x4BD220u;
    SET_GPR_U32(ctx, 31, 0x4BD228u);
    ctx->pc = 0x4BD224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD220u;
    // 0x4bd224: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x4BD220u, 0x4BD228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD228u;
label_4bd228:
    // 0x4bd228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bd228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd22c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x4bd22cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x4bd230: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4bd230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4bd234: 0x5202000c  beql        $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4BD234u;
    {
        const bool branch_taken_0x4bd234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bd234) {
            ctx->pc = 0x4BD238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD234u;
            // 0x4bd238: 0x8e62002c  lw          $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD268u;
            goto label_4bd268;
        }
    }
    ctx->pc = 0x4BD23Cu;
    // 0x4bd23c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x4BD23Cu;
    SET_GPR_U32(ctx, 31, 0x4BD244u);
    ctx->pc = 0x4BD240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD23Cu;
    // 0x4bd240: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x4BD23Cu, 0x4BD244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD244u;
label_4bd244:
    // 0x4bd244: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4bd244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd248: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4bd248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd24c: 0xc18250e  jal         func_609438
    ctx->pc = 0x4BD24Cu;
    SET_GPR_U32(ctx, 31, 0x4BD254u);
    ctx->pc = 0x4BD250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD24Cu;
    // 0x4bd250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x4BD24Cu, 0x4BD254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD254u;
label_4bd254:
    // 0x4bd254: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bd254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd258: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD258u;
    {
        const bool branch_taken_0x4bd258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bd258) {
            ctx->pc = 0x4BD25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD258u;
            // 0x4bd25c: 0x8e62002c  lw          $v0, 0x2C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD268u;
            goto label_4bd268;
        }
    }
    ctx->pc = 0x4BD260u;
    // 0x4bd260: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x4BD260u;
    {
        const bool branch_taken_0x4bd260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD260u;
        // 0x4bd264: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd260) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD268u;
label_4bd268:
    // 0x4bd268: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4bd268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4bd26c: 0x1c4000ba  bgtz        $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x4BD26Cu;
    {
        const bool branch_taken_0x4bd26c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x4BD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD26Cu;
        // 0x4bd270: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd26c) {
            ctx->pc = 0x4BD558u;
            goto label_4bd558;
        }
    }
    ctx->pc = 0x4BD274u;
    // 0x4bd274: 0x86250ba0  lh          $a1, 0xBA0($s1)
    ctx->pc = 0x4bd274u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x4bd278: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4bd278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bd27c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4bd27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4bd280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd284: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x4bd284u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4bd288: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4BD288u;
    {
        const bool branch_taken_0x4bd288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bd288) {
            ctx->pc = 0x4BD28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD288u;
            // 0x4bd28c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD290u;
            goto label_4bd290;
        }
    }
    ctx->pc = 0x4BD290u;
label_4bd290:
    // 0x4bd290: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x4bd290u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4bd294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd298: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4bd298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4bd29c: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x4bd29cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x4bd2a0: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x4bd2a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bd2a4: 0x1812  mflo        $v1
    ctx->pc = 0x4bd2a4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4bd2a8: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x4bd2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
    // 0x4bd2ac: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4bd2acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4bd2b0: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x4BD2B0u;
    SET_GPR_U32(ctx, 31, 0x4BD2B8u);
    ctx->pc = 0x4BD2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD2B0u;
    // 0x4bd2b4: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x4BD2B0u, 0x4BD2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD2B8u;
label_4bd2b8:
    // 0x4bd2b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bd2b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd2bc: 0x12400081  beqz        $s2, . + 4 + (0x81 << 2)
    ctx->pc = 0x4BD2BCu;
    {
        const bool branch_taken_0x4bd2bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD2BCu;
        // 0x4bd2c0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd2bc) {
            ctx->pc = 0x4BD4C4u;
            goto label_4bd4c4;
        }
    }
    ctx->pc = 0x4BD2C4u;
    // 0x4bd2c4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4bd2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd2c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BD2C8u;
    SET_GPR_U32(ctx, 31, 0x4BD2D0u);
    ctx->pc = 0x4BD2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD2C8u;
    // 0x4bd2cc: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BD2C8u, 0x4BD2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD2D0u;
label_4bd2d0:
    // 0x4bd2d0: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x4bd2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bd2d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BD2D4u;
    SET_GPR_U32(ctx, 31, 0x4BD2DCu);
    ctx->pc = 0x4BD2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD2D4u;
    // 0x4bd2d8: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BD2D4u, 0x4BD2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD2DCu;
label_4bd2dc:
    // 0x4bd2dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4bd2dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd2e0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x4bd2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bd2e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4bd2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bd2e8: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4BD2E8u;
    {
        const bool branch_taken_0x4bd2e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bd2e8) {
            ctx->pc = 0x4BD408u;
            goto label_4bd408;
        }
    }
    ctx->pc = 0x4BD2F0u;
    // 0x4bd2f0: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4bd2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd2f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4bd2f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd2f8: 0x0  nop
    ctx->pc = 0x4bd2f8u;
    // NOP
    // 0x4bd2fc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4bd2fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd300: 0x0  nop
    ctx->pc = 0x4bd300u;
    // NOP
    // 0x4bd304: 0x45010083  bc1t        . + 4 + (0x83 << 2)
    ctx->pc = 0x4BD304u;
    {
        const bool branch_taken_0x4bd304 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD304u;
        // 0x4bd308: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd304) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD30Cu;
    // 0x4bd30c: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x4bd30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd310: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4bd310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4bd314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bd314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd318: 0x0  nop
    ctx->pc = 0x4bd318u;
    // NOP
    // 0x4bd31c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd31cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd320: 0x0  nop
    ctx->pc = 0x4bd320u;
    // NOP
    // 0x4bd324: 0x4500007c  bc1f        . + 4 + (0x7C << 2)
    ctx->pc = 0x4BD324u;
    {
        const bool branch_taken_0x4bd324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD324u;
        // 0x4bd328: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd324) {
            ctx->pc = 0x4BD518u;
            goto label_4bd518;
        }
    }
    ctx->pc = 0x4BD32Cu;
    // 0x4bd32c: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4bd32cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4bd330: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BD330u;
    SET_GPR_U32(ctx, 31, 0x4BD338u);
    ctx->pc = 0x4BD334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD330u;
    // 0x4bd334: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BD330u, 0x4BD338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD338u;
label_4bd338:
    // 0x4bd338: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4bd338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4bd33c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4bd33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4bd340: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bd340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bd344: 0x50600016  beql        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4BD344u;
    {
        const bool branch_taken_0x4bd344 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bd344) {
            ctx->pc = 0x4BD348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD344u;
            // 0x4bd348: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD3A0u;
            goto label_4bd3a0;
        }
    }
    ctx->pc = 0x4BD34Cu;
    // 0x4bd34c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4BD34Cu;
    SET_GPR_U32(ctx, 31, 0x4BD354u);
    ctx->pc = 0x4BD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD34Cu;
    // 0x4bd350: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4BD34Cu, 0x4BD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD354u;
label_4bd354:
    // 0x4bd354: 0x1602006f  bne         $s0, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x4BD354u;
    {
        const bool branch_taken_0x4bd354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD354u;
        // 0x4bd358: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd354) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD35Cu;
    // 0x4bd35c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4BD35Cu;
    SET_GPR_U32(ctx, 31, 0x4BD364u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4BD35Cu, 0x4BD364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD364u;
label_4bd364:
    // 0x4bd364: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4bd364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4bd368: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4bd368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4bd36c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4bd36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4bd370: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x4bd370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4bd374: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4bd374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4bd378: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4bd378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd37c: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x4bd37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bd380: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd380u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd384: 0x0  nop
    ctx->pc = 0x4bd384u;
    // NOP
    // 0x4bd388: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4BD388u;
    {
        const bool branch_taken_0x4bd388 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD388u;
        // 0x4bd38c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd388) {
            ctx->pc = 0x4BD394u;
            goto label_4bd394;
        }
    }
    ctx->pc = 0x4BD390u;
    // 0x4bd390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bd394:
    // 0x4bd394: 0x1080005f  beqz        $a0, . + 4 + (0x5F << 2)
    ctx->pc = 0x4BD394u;
    {
        const bool branch_taken_0x4bd394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD394u;
        // 0x4bd398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd394) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD39Cu;
    // 0x4bd39c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bd39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4bd3a0:
    // 0x4bd3a0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bd3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4bd3a4: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x4BD3A4u;
    {
        const bool branch_taken_0x4bd3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3A4u;
        // 0x4bd3a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3a4) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD3ACu;
    // 0x4bd3ac: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4bd3acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd3b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4bd3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd3b4: 0x24150039  addiu       $s5, $zero, 0x39
    ctx->pc = 0x4bd3b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x4bd3b8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4bd3b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd3bc: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4bd3bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4bd3c0:
    // 0x4bd3c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4BD3C0u;
    SET_GPR_U32(ctx, 31, 0x4BD3C8u);
    ctx->pc = 0x4BD3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD3C0u;
    // 0x4bd3c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4BD3C0u, 0x4BD3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD3C8u;
label_4bd3c8:
    // 0x4bd3c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4bd3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd3cc: 0x12240008  beq         $s1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BD3CCu;
    {
        const bool branch_taken_0x4bd3cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x4BD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3CCu;
        // 0x4bd3d0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3cc) {
            ctx->pc = 0x4BD3F0u;
            goto label_4bd3f0;
        }
    }
    ctx->pc = 0x4BD3D4u;
    // 0x4bd3d4: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4bd3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4bd3d8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bd3d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bd3dc: 0x14750004  bne         $v1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BD3DCu;
    {
        const bool branch_taken_0x4bd3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x4BD3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3DCu;
        // 0x4bd3e0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3dc) {
            ctx->pc = 0x4BD3F0u;
            goto label_4bd3f0;
        }
    }
    ctx->pc = 0x4BD3E4u;
    // 0x4bd3e4: 0x8082018e  lb          $v0, 0x18E($a0)
    ctx->pc = 0x4bd3e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 398)));
    // 0x4bd3e8: 0x10520034  beq         $v0, $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x4BD3E8u;
    {
        const bool branch_taken_0x4bd3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4BD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD3E8u;
        // 0x4bd3ec: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd3e8) {
            ctx->pc = 0x4BD4BCu;
            goto label_4bd4bc;
        }
    }
    ctx->pc = 0x4BD3F0u;
label_4bd3f0:
    // 0x4bd3f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4bd3f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4bd3f4: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x4bd3f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4bd3f8: 0x5460fff1  bnel        $v1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x4BD3F8u;
    {
        const bool branch_taken_0x4bd3f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd3f8) {
            ctx->pc = 0x4BD3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD3F8u;
            // 0x4bd3fc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD3C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bd3c0;
        }
    }
    ctx->pc = 0x4BD400u;
    // 0x4bd400: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4BD400u;
    {
        const bool branch_taken_0x4bd400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD400u;
        // 0x4bd404: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd400) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD408u;
label_4bd408:
    // 0x4bd408: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BD408u;
    SET_GPR_U32(ctx, 31, 0x4BD410u);
    ctx->pc = 0x4BD40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD408u;
    // 0x4bd40c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BD408u, 0x4BD410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD410u;
label_4bd410:
    // 0x4bd410: 0x16020040  bne         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4BD410u;
    {
        const bool branch_taken_0x4bd410 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD410u;
        // 0x4bd414: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd410) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD418u;
    // 0x4bd418: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4bd418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd41c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4BD41Cu;
    SET_GPR_U32(ctx, 31, 0x4BD424u);
    ctx->pc = 0x4BD420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD41Cu;
    // 0x4bd420: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4BD41Cu, 0x4BD424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD424u;
label_4bd424:
    // 0x4bd424: 0x3c013f10  lui         $at, 0x3F10
    ctx->pc = 0x4bd424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16144 << 16));
    // 0x4bd428: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bd428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bd42c: 0x0  nop
    ctx->pc = 0x4bd42cu;
    // NOP
    // 0x4bd430: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd434: 0x0  nop
    ctx->pc = 0x4bd434u;
    // NOP
    // 0x4bd438: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x4BD438u;
    {
        const bool branch_taken_0x4bd438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD438u;
        // 0x4bd43c: 0xc7a10084  lwc1        $f1, 0x84($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd438) {
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD440u;
    // 0x4bd440: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4bd440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4bd444: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bd444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd448: 0x0  nop
    ctx->pc = 0x4bd448u;
    // NOP
    // 0x4bd44c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bd44cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd450: 0x0  nop
    ctx->pc = 0x4bd450u;
    // NOP
    // 0x4bd454: 0x4503002e  bc1tl       . + 4 + (0x2E << 2)
    ctx->pc = 0x4BD454u;
    {
        const bool branch_taken_0x4bd454 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bd454) {
            ctx->pc = 0x4BD458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD454u;
            // 0x4bd458: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD45Cu;
    // 0x4bd45c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4bd45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd460: 0x3c01423c  lui         $at, 0x423C
    ctx->pc = 0x4bd460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16956 << 16));
    // 0x4bd464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bd464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd468: 0x0  nop
    ctx->pc = 0x4bd468u;
    // NOP
    // 0x4bd46c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4bd46cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd470: 0x0  nop
    ctx->pc = 0x4bd470u;
    // NOP
    // 0x4bd474: 0x45030026  bc1tl       . + 4 + (0x26 << 2)
    ctx->pc = 0x4BD474u;
    {
        const bool branch_taken_0x4bd474 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bd474) {
            ctx->pc = 0x4BD478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD474u;
            // 0x4bd478: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD47Cu;
    // 0x4bd47c: 0xc64101cc  lwc1        $f1, 0x1CC($s2)
    ctx->pc = 0x4bd47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd480: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4bd480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bd484: 0x0  nop
    ctx->pc = 0x4bd484u;
    // NOP
    // 0x4bd488: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4bd488u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd48c: 0x0  nop
    ctx->pc = 0x4bd48cu;
    // NOP
    // 0x4bd490: 0x4503001f  bc1tl       . + 4 + (0x1F << 2)
    ctx->pc = 0x4BD490u;
    {
        const bool branch_taken_0x4bd490 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bd490) {
            ctx->pc = 0x4BD494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD490u;
            // 0x4bd494: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD498u;
    // 0x4bd498: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4bd498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4bd49c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BD49Cu;
    SET_GPR_U32(ctx, 31, 0x4BD4A4u);
    ctx->pc = 0x4BD4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD49Cu;
    // 0x4bd4a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BD49Cu, 0x4BD4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD4A4u;
label_4bd4a4:
    // 0x4bd4a4: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4bd4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4bd4a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bd4a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bd4ac: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4BD4ACu;
    {
        const bool branch_taken_0x4bd4ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4ACu;
        // 0x4bd4b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4ac) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4B4u;
    // 0x4bd4b4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4BD4B4u;
    {
        const bool branch_taken_0x4bd4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4B4u;
        // 0x4bd4b8: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4b4) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4BCu;
label_4bd4bc:
    // 0x4bd4bc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4BD4BCu;
    {
        const bool branch_taken_0x4bd4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4BCu;
        // 0x4bd4c0: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4bc) {
            ctx->pc = 0x4BD510u;
            goto label_4bd510;
        }
    }
    ctx->pc = 0x4BD4C4u;
label_4bd4c4:
    // 0x4bd4c4: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x4bd4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bd4c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4bd4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bd4cc: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BD4CCu;
    {
        const bool branch_taken_0x4bd4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4CCu;
        // 0x4bd4d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4cc) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4D4u;
    // 0x4bd4d4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4BD4D4u;
    SET_GPR_U32(ctx, 31, 0x4BD4DCu);
    ctx->pc = 0x4BD4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD4D4u;
    // 0x4bd4d8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4BD4D4u, 0x4BD4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD4DCu;
label_4bd4dc:
    // 0x4bd4dc: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4BD4DCu;
    {
        const bool branch_taken_0x4bd4dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD4DCu;
        // 0x4bd4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd4dc) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD4E4u;
    // 0x4bd4e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4bd4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd4e8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4BD4E8u;
    SET_GPR_U32(ctx, 31, 0x4BD4F0u);
    ctx->pc = 0x4BD4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD4E8u;
    // 0x4bd4ec: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4BD4E8u, 0x4BD4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD4F0u;
label_4bd4f0:
    // 0x4bd4f0: 0x3c013f10  lui         $at, 0x3F10
    ctx->pc = 0x4bd4f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16144 << 16));
    // 0x4bd4f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bd4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bd4f8: 0x0  nop
    ctx->pc = 0x4bd4f8u;
    // NOP
    // 0x4bd4fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bd4fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bd500: 0x0  nop
    ctx->pc = 0x4bd500u;
    // NOP
    // 0x4bd504: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD504u;
    {
        const bool branch_taken_0x4bd504 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD504u;
        // 0x4bd508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd504) {
            ctx->pc = 0x4BD514u;
            goto label_4bd514;
        }
    }
    ctx->pc = 0x4BD50Cu;
    // 0x4bd50c: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x4bd50cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4bd510:
    // 0x4bd510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4bd514:
    // 0x4bd514: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4bd518:
    // 0x4bd518: 0xc12f174  jal         func_4BC5D0
    ctx->pc = 0x4BD518u;
    SET_GPR_U32(ctx, 31, 0x4BD520u);
    ctx->pc = 0x4BD51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD518u;
    // 0x4bd51c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC5D0u, 0x4BD518u, 0x4BD520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD520u;
label_4bd520:
    // 0x4bd520: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4bd520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd524: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4bd524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd528: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bd528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd52c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd530: 0xc12f04a  jal         func_4BC128
    ctx->pc = 0x4BD530u;
    SET_GPR_U32(ctx, 31, 0x4BD538u);
    ctx->pc = 0x4BD534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD530u;
    // 0x4bd534: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC128u, 0x4BD530u, 0x4BD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD538u;
label_4bd538:
    // 0x4bd538: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BD538u;
    {
        const bool branch_taken_0x4bd538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD538u;
        // 0x4bd53c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd538) {
            ctx->pc = 0x4BD558u;
            goto label_4bd558;
        }
    }
    ctx->pc = 0x4BD540u;
    // 0x4bd540: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4bd540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bd544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd548: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4bd548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd54c: 0xc12efe0  jal         func_4BBF80
    ctx->pc = 0x4BD54Cu;
    SET_GPR_U32(ctx, 31, 0x4BD554u);
    ctx->pc = 0x4BD550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD54Cu;
    // 0x4bd550: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF80u, 0x4BD54Cu, 0x4BD554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD554u;
label_4bd554:
    // 0x4bd554: 0xa6620038  sh          $v0, 0x38($s3)
    ctx->pc = 0x4bd554u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 56), (uint16_t)GPR_U32(ctx, 2));
label_4bd558:
    // 0x4bd558: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BD558u;
    SET_GPR_U32(ctx, 31, 0x4BD560u);
    ctx->pc = 0x4BD55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD558u;
    // 0x4bd55c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BD558u, 0x4BD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD560u;
label_4bd560:
    // 0x4bd560: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4bd560u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bd564: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x4bd564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x4bd568: 0x8c62a2d8  lw          $v0, -0x5D28($v1)
    ctx->pc = 0x4bd568u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85A2D8u));
    // 0x4bd56c: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4BD56Cu;
    {
        const bool branch_taken_0x4bd56c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD56Cu;
        // 0x4bd570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd56c) {
            ctx->pc = 0x4BD59Cu;
            goto label_4bd59c;
        }
    }
    ctx->pc = 0x4BD574u;
    // 0x4bd574: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4bd574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_4bd578:
    // 0x4bd578: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x4bd578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4bd57c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BD57Cu;
    {
        const bool branch_taken_0x4bd57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD57Cu;
        // 0x4bd580: 0x3c030086  lui         $v1, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd57c) {
            ctx->pc = 0x4BD5A4u;
            goto label_4bd5a4;
        }
    }
    ctx->pc = 0x4BD584u;
    // 0x4bd584: 0x2462a2d8  addiu       $v0, $v1, -0x5D28
    ctx->pc = 0x4bd584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943448));
    // 0x4bd588: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4bd588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4bd58c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4bd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4bd590: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4bd590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bd594: 0x54c4fff8  bnel        $a2, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4BD594u;
    {
        const bool branch_taken_0x4bd594 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x4bd594) {
            ctx->pc = 0x4BD598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD594u;
            // 0x4bd598: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bd578;
        }
    }
    ctx->pc = 0x4BD59Cu;
label_4bd59c:
    // 0x4bd59c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd5a0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x4bd5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_4bd5a4:
    // 0x4bd5a4: 0x96630038  lhu         $v1, 0x38($s3)
    ctx->pc = 0x4bd5a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x4bd5a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4bd5a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd5ac: 0x1462005a  bne         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4BD5ACu;
    {
        const bool branch_taken_0x4bd5ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5ACu;
        // 0x4bd5b0: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5ac) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD5B4u;
    // 0x4bd5b4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bd5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4bd5b8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bd5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4bd5bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BD5BCu;
    {
        const bool branch_taken_0x4bd5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5BCu;
        // 0x4bd5c0: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5bc) {
            ctx->pc = 0x4BD5CCu;
            goto label_4bd5cc;
        }
    }
    ctx->pc = 0x4BD5C4u;
    // 0x4bd5c4: 0x14600054  bnez        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x4BD5C4u;
    {
        const bool branch_taken_0x4bd5c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5C4u;
        // 0x4bd5c8: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5c4) {
            ctx->pc = 0x4BD718u;
            goto label_4bd718;
        }
    }
    ctx->pc = 0x4BD5CCu;
label_4bd5cc:
    // 0x4bd5cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd5d0: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4bd5d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bd5d4: 0x8e630034  lw          $v1, 0x34($s3)
    ctx->pc = 0x4bd5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x4bd5d8: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4bd5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4bd5dc: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x4bd5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x4bd5e0: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4bd5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4bd5e4: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x4bd5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bd5e8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4BD5E8u;
    {
        const bool branch_taken_0x4bd5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5E8u;
        // 0x4bd5ec: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5e8) {
            ctx->pc = 0x4BD714u;
            goto label_4bd714;
        }
    }
    ctx->pc = 0x4BD5F0u;
label_4bd5f0:
    // 0x4bd5f0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BD5F0u;
    SET_GPR_U32(ctx, 31, 0x4BD5F8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BD5F0u, 0x4BD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD5F8u;
label_4bd5f8:
    // 0x4bd5f8: 0x16820038  bne         $s4, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x4BD5F8u;
    {
        const bool branch_taken_0x4bd5f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD5F8u;
        // 0x4bd5fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd5f8) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD600u;
    // 0x4bd600: 0xc147460  jal         func_51D180
    ctx->pc = 0x4BD600u;
    SET_GPR_U32(ctx, 31, 0x4BD608u);
    ctx->pc = 0x4BD604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD600u;
    // 0x4bd604: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4BD600u, 0x4BD608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD608u;
label_4bd608:
    // 0x4bd608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bd608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd60c: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4BD60Cu;
    {
        const bool branch_taken_0x4bd60c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD60Cu;
        // 0x4bd610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd60c) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD614u;
    // 0x4bd614: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BD614u;
    SET_GPR_U32(ctx, 31, 0x4BD61Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BD614u, 0x4BD61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD61Cu;
label_4bd61c:
    // 0x4bd61c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4bd61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4bd620: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD620u;
    {
        const bool branch_taken_0x4bd620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bd620) {
            ctx->pc = 0x4BD638u;
            goto label_4bd638;
        }
    }
    ctx->pc = 0x4BD628u;
    // 0x4bd628: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BD628u;
    SET_GPR_U32(ctx, 31, 0x4BD630u);
    ctx->pc = 0x4BD62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD628u;
    // 0x4bd62c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BD628u, 0x4BD630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD630u;
label_4bd630:
    // 0x4bd630: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4BD630u;
    {
        const bool branch_taken_0x4bd630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BD634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD630u;
        // 0x4bd634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd630) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD638u;
label_4bd638:
    // 0x4bd638: 0x52110018  beql        $s0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4BD638u;
    {
        const bool branch_taken_0x4bd638 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x4bd638) {
            ctx->pc = 0x4BD63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BD638u;
            // 0x4bd63c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BD69Cu;
            goto label_4bd69c;
        }
    }
    ctx->pc = 0x4BD640u;
    // 0x4bd640: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x4bd640u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4bd644: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x4bd644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4bd648: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BD648u;
    {
        const bool branch_taken_0x4bd648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD648u;
        // 0x4bd64c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd648) {
            ctx->pc = 0x4BD668u;
            goto label_4bd668;
        }
    }
    ctx->pc = 0x4BD650u;
    // 0x4bd650: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bd654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd658: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD658u;
    SET_GPR_U32(ctx, 31, 0x4BD660u);
    ctx->pc = 0x4BD65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD658u;
    // 0x4bd65c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD658u, 0x4BD660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD660u;
label_4bd660:
    // 0x4bd660: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4BD660u;
    {
        const bool branch_taken_0x4bd660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD660u;
        // 0x4bd664: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd660) {
            ctx->pc = 0x4BD67Cu;
            goto label_4bd67c;
        }
    }
    ctx->pc = 0x4BD668u;
label_4bd668:
    // 0x4bd668: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bd66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd670: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD670u;
    SET_GPR_U32(ctx, 31, 0x4BD678u);
    ctx->pc = 0x4BD674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD670u;
    // 0x4bd674: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD670u, 0x4BD678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD678u;
label_4bd678:
    // 0x4bd678: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bd678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4bd67c:
    // 0x4bd67c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd67cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd680: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x4bd680u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bd684: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bd684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd68c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BD68Cu;
    SET_GPR_U32(ctx, 31, 0x4BD694u);
    ctx->pc = 0x4BD690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD68Cu;
    // 0x4bd690: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BD68Cu, 0x4BD694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD694u;
label_4bd694:
    // 0x4bd694: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4BD694u;
    {
        const bool branch_taken_0x4bd694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD694u;
        // 0x4bd698: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd694) {
            ctx->pc = 0x4BD6DCu;
            goto label_4bd6dc;
        }
    }
    ctx->pc = 0x4BD69Cu;
label_4bd69c:
    // 0x4bd69c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bd69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bd6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BD6A4u;
    SET_GPR_U32(ctx, 31, 0x4BD6ACu);
    ctx->pc = 0x4BD6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD6A4u;
    // 0x4bd6a8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BD6A4u, 0x4BD6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD6ACu;
label_4bd6ac:
    // 0x4bd6ac: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4bd6acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4bd6b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bd6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd6b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bd6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6b8: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x4bd6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bd6bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4bd6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd6c0: 0xa3a00041  sb          $zero, 0x41($sp)
    ctx->pc = 0x4bd6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bd6c4: 0xa3a00042  sb          $zero, 0x42($sp)
    ctx->pc = 0x4bd6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bd6c8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BD6C8u;
    SET_GPR_U32(ctx, 31, 0x4BD6D0u);
    ctx->pc = 0x4BD6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD6C8u;
    // 0x4bd6cc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BD6C8u, 0x4BD6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD6D0u;
label_4bd6d0:
    // 0x4bd6d0: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x4BD6D0u;
    SET_GPR_U32(ctx, 31, 0x4BD6D8u);
    ctx->pc = 0x4BD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD6D0u;
    // 0x4bd6d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x4BD6D0u, 0x4BD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD6D8u;
label_4bd6d8:
    // 0x4bd6d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bd6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bd6dc:
    // 0x4bd6dc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bd6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bd6e0: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bd6e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bd6e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bd6e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bd6e8: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4bd6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bd6ec: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4bd6ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bd6f0: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4bd6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bd6f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bd6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bd6f8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4bd6f8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bd6fc: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x4bd6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4bd700: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4bd700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4bd704: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4bd704u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4bd708: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4bd708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4bd70c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4bd70cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4bd710: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x4bd710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4bd714:
    // 0x4bd714: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x4bd714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_4bd718:
    // 0x4bd718: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x4bd718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4bd71c: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x4bd71cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4bd720: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x4bd720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4bd724: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x4bd724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4bd728: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x4bd728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4bd72c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x4bd72cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4bd730: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x4bd730u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4bd734: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x4bd734u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4bd738: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x4bd738u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4bd73c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x4bd73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4bd740: 0xc7b60140  lwc1        $f22, 0x140($sp)
    ctx->pc = 0x4bd740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4bd744: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x4bd744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4bd748: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x4bd748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bd74c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BD74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BD750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD74Cu;
        // 0x4bd750: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BD74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BD754u;
}

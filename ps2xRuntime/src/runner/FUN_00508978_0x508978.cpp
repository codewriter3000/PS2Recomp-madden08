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

// Function: FUN_00508978
// Address: 0x508978 - 0x508ad8
void FUN_00508978_0x508978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00508978_0x508978");
#endif

    switch (ctx->pc) {
        case 0x5089e4u: goto label_5089e4;
        case 0x5089f0u: goto label_5089f0;
        case 0x508a6cu: goto label_508a6c;
        case 0x508a9cu: goto label_508a9c;
        default: break;
    }

    ctx->pc = 0x508978u;

    // 0x508978: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x508978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x50897c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50897cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x508980: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x508980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x508984: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x508984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x508988: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x508988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50898c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50898cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508990: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x508990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x508994: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x508994u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x508998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x508998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50899c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50899cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5089a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5089a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5089a4: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x5089a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5089a8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x5089a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5089ac: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x5089acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x5089b0: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x5089b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x5089b4: 0xa2200019  sb          $zero, 0x19($s1)
    ctx->pc = 0x5089b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x5089b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5089b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5089bc: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x5089bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x5089c0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5089c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5089c4: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x5089c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x5089c8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5089c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5089cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5089CCu;
    {
        const bool branch_taken_0x5089cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5089D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5089CCu;
        // 0x5089d0: 0x261201b0  addiu       $s2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5089cc) {
            ctx->pc = 0x5089E4u;
            goto label_5089e4;
        }
    }
    ctx->pc = 0x5089D4u;
    // 0x5089d4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5089d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5089d8: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x5089d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x5089dc: 0xc16d1ac  jal         func_5B46B0
    ctx->pc = 0x5089DCu;
    SET_GPR_U32(ctx, 31, 0x5089E4u);
    ctx->pc = 0x5089E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5089DCu;
    // 0x5089e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B46B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B46B0u, 0x5089DCu, 0x5089E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5089E4u;
label_5089e4:
    // 0x5089e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5089e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5089e8: 0xc141c42  jal         func_507108
    ctx->pc = 0x5089E8u;
    SET_GPR_U32(ctx, 31, 0x5089F0u);
    ctx->pc = 0x5089ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5089E8u;
    // 0x5089ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x507108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x507108u, 0x5089E8u, 0x5089F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5089F0u;
label_5089f0:
    // 0x5089f0: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x5089F0u;
    {
        const bool branch_taken_0x5089f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5089f0) {
            ctx->pc = 0x5089F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5089F0u;
            // 0x5089f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x508AC0u;
            goto label_508ac0;
        }
    }
    ctx->pc = 0x5089F8u;
    // 0x5089f8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5089f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5089fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5089fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508a00: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x508a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x508a04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x508a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x508a08: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x508a08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x508a0c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x508a0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x508a10: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x508a10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x508a14: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x508a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x508a18: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x508a18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x508a1c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x508a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x508a20: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x508a20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x508a24: 0x0  nop
    ctx->pc = 0x508a24u;
    // NOP
    // 0x508a28: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x508a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x508a2c: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x508a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x508a30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x508a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508a34: 0x0  nop
    ctx->pc = 0x508a34u;
    // NOP
    // 0x508a38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x508a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x508a3c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x508a3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x508a40: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x508a40u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x508a44: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x508a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x508a48: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x508a48u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x508a4c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x508a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x508a50: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x508a50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x508a54: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x508a54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x508a58: 0x0  nop
    ctx->pc = 0x508a58u;
    // NOP
    // 0x508a5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x508a5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x508a60: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x508a60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x508a64: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x508A64u;
    SET_GPR_U32(ctx, 31, 0x508A6Cu);
    ctx->pc = 0x508A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508A64u;
    // 0x508a68: 0xe620000c  swc1        $f0, 0xC($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x508A64u, 0x508A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508A6Cu;
label_508a6c:
    // 0x508a6c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x508a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508a70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x508a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508a74: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x508a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x508a78: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x508a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x508a7c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x508a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x508a80: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x508a80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x508a84: 0xe6010150  swc1        $f1, 0x150($s0)
    ctx->pc = 0x508a84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 336), bits); }
    // 0x508a88: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x508a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508a8c: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x508a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x508a90: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x508a90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x508a94: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x508A94u;
    SET_GPR_U32(ctx, 31, 0x508A9Cu);
    ctx->pc = 0x508A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x508A94u;
    // 0x508a98: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x508A94u, 0x508A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x508A9Cu;
label_508a9c:
    // 0x508a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x508a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x508aa0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x508aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x508aa4: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x508aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x508aa8: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x508aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x508aac: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x508aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x508ab0: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x508ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x508ab4: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x508ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x508ab8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x508ab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x508abc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x508abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_508ac0:
    // 0x508ac0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x508ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x508ac4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x508ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x508ac8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x508ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x508acc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x508accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x508ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x508AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x508AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x508AD0u;
        // 0x508ad4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x508AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x508AD8u;
}

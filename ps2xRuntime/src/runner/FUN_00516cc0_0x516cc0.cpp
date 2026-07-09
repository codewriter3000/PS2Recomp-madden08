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

// Function: FUN_00516cc0
// Address: 0x516cc0 - 0x516e44
void FUN_00516cc0_0x516cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00516cc0_0x516cc0");
#endif

    switch (ctx->pc) {
        case 0x516cf8u: goto label_516cf8;
        case 0x516d4cu: goto label_516d4c;
        case 0x516d60u: goto label_516d60;
        case 0x516d68u: goto label_516d68;
        case 0x516d74u: goto label_516d74;
        case 0x516d98u: goto label_516d98;
        case 0x516df0u: goto label_516df0;
        case 0x516e0cu: goto label_516e0c;
        default: break;
    }

    ctx->pc = 0x516cc0u;

    // 0x516cc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x516cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x516cc4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x516cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x516cc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x516cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x516ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x516cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516cd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x516cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516cd4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x516cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x516cd8: 0x26720150  addiu       $s2, $s3, 0x150
    ctx->pc = 0x516cd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x516cdc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x516cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x516ce0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x516ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x516ce4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x516ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516ce8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x516ce8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x516cec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x516cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x516cf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x516CF0u;
    SET_GPR_U32(ctx, 31, 0x516CF8u);
    ctx->pc = 0x516CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516CF0u;
    // 0x516cf4: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x516CF0u, 0x516CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516CF8u;
label_516cf8:
    // 0x516cf8: 0x8e66031c  lw          $a2, 0x31C($s3)
    ctx->pc = 0x516cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x516cfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x516cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d00: 0x3c01413a  lui         $at, 0x413A
    ctx->pc = 0x516d00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16698 << 16));
    // 0x516d04: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x516d04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x516d08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x516d08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x516d0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x516d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d10: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x516d10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x516d14: 0x3c01c13a  lui         $at, 0xC13A
    ctx->pc = 0x516d14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49466 << 16));
    // 0x516d18: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x516d18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x516d1c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x516d1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x516d20: 0x26660154  addiu       $a2, $s3, 0x154
    ctx->pc = 0x516d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
    // 0x516d24: 0xa2430010  sb          $v1, 0x10($s2)
    ctx->pc = 0x516d24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x516d28: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x516d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x516d2c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x516d2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x516d30: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x516d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x516d34: 0xa2430011  sb          $v1, 0x11($s2)
    ctx->pc = 0x516d34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x516d38: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x516d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516d3c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x516d3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x516d40: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x516d40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x516d44: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x516D44u;
    SET_GPR_U32(ctx, 31, 0x516D4Cu);
    ctx->pc = 0x516D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D44u;
    // 0x516d48: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x516D44u, 0x516D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D4Cu;
label_516d4c:
    // 0x516d4c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x516d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x516d50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x516d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x516d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516d58: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x516D58u;
    SET_GPR_U32(ctx, 31, 0x516D60u);
    ctx->pc = 0x516D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D58u;
    // 0x516d5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x516D58u, 0x516D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D60u;
label_516d60:
    // 0x516d60: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x516D60u;
    SET_GPR_U32(ctx, 31, 0x516D68u);
    ctx->pc = 0x516D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D60u;
    // 0x516d64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x516D60u, 0x516D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D68u;
label_516d68:
    // 0x516d68: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x516d68u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x516d6c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x516D6Cu;
    SET_GPR_U32(ctx, 31, 0x516D74u);
    ctx->pc = 0x516D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516D6Cu;
    // 0x516d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x516D6Cu, 0x516D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D74u;
label_516d74:
    // 0x516d74: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x516d74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x516d78: 0x0  nop
    ctx->pc = 0x516d78u;
    // NOP
    // 0x516d7c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x516D7Cu;
    {
        const bool branch_taken_0x516d7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x516d7c) {
            ctx->pc = 0x516D90u;
            goto label_516d90;
        }
    }
    ctx->pc = 0x516D84u;
    // 0x516d84: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x516d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516d88: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x516d88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x516d8c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x516d8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_516d90:
    // 0x516d90: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x516D90u;
    SET_GPR_U32(ctx, 31, 0x516D98u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x516D90u, 0x516D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516D98u;
label_516d98:
    // 0x516d98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x516D98u;
    {
        const bool branch_taken_0x516d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x516D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516D98u;
        // 0x516d9c: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516d98) {
            ctx->pc = 0x516DA8u;
            goto label_516da8;
        }
    }
    ctx->pc = 0x516DA0u;
    // 0x516da0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x516DA0u;
    {
        const bool branch_taken_0x516da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x516DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516DA0u;
        // 0x516da4: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516da0) {
            ctx->pc = 0x516DACu;
            goto label_516dac;
        }
    }
    ctx->pc = 0x516DA8u;
label_516da8:
    // 0x516da8: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x516da8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_516dac:
    // 0x516dac: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x516dacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x516db0: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x516db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x516db4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x516DB4u;
    {
        const bool branch_taken_0x516db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x516db4) {
            ctx->pc = 0x516DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516DB4u;
            // 0x516db8: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516DD8u;
            goto label_516dd8;
        }
    }
    ctx->pc = 0x516DBCu;
    // 0x516dbc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x516dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x516dc0: 0xe66001b0  swc1        $f0, 0x1B0($s3)
    ctx->pc = 0x516dc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 432), bits); }
    // 0x516dc4: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x516dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x516dc8: 0xe66101b4  swc1        $f1, 0x1B4($s3)
    ctx->pc = 0x516dc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 436), bits); }
    // 0x516dcc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x516dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x516dd0: 0xae6201c8  sw          $v0, 0x1C8($s3)
    ctx->pc = 0x516dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 456), GPR_U32(ctx, 2));
    // 0x516dd4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x516dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_516dd8:
    // 0x516dd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x516dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x516ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516de0: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x516de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x516de4: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x516de4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x516de8: 0xc153438  jal         func_54D0E0
    ctx->pc = 0x516DE8u;
    SET_GPR_U32(ctx, 31, 0x516DF0u);
    ctx->pc = 0x516DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516DE8u;
    // 0x516dec: 0xa2430012  sb          $v1, 0x12($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 18), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D0E0u, 0x516DE8u, 0x516DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516DF0u;
label_516df0:
    // 0x516df0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x516df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x516df4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x516DF4u;
    {
        const bool branch_taken_0x516df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x516df4) {
            ctx->pc = 0x516DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x516DF4u;
            // 0x516df8: 0x92430012  lbu         $v1, 0x12($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x516E10u;
            goto label_516e10;
        }
    }
    ctx->pc = 0x516DFCu;
    // 0x516dfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x516dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x516e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e04: 0xc153424  jal         func_54D090
    ctx->pc = 0x516E04u;
    SET_GPR_U32(ctx, 31, 0x516E0Cu);
    ctx->pc = 0x516E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x516E04u;
    // 0x516e08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D090u, 0x516E04u, 0x516E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x516E0Cu;
label_516e0c:
    // 0x516e0c: 0x92430012  lbu         $v1, 0x12($s2)
    ctx->pc = 0x516e0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
label_516e10:
    // 0x516e10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x516e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x516e14: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x516E14u;
    {
        const bool branch_taken_0x516e14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x516E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516E14u;
        // 0x516e18: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x516e14) {
            ctx->pc = 0x516E20u;
            goto label_516e20;
        }
    }
    ctx->pc = 0x516E1Cu;
    // 0x516e1c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x516e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_516e20:
    // 0x516e20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x516e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x516e24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x516e24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x516e28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x516e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x516e2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x516e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x516e30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x516e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x516e34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x516e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x516e38: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x516e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x516e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x516E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x516E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x516E3Cu;
        // 0x516e40: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x516E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x516E44u;
}

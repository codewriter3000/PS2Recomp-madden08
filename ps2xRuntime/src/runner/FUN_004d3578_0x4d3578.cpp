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

// Function: FUN_004d3578
// Address: 0x4d3578 - 0x4d3a7c
void FUN_004d3578_0x4d3578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d3578_0x4d3578");
#endif

    switch (ctx->pc) {
        case 0x4d35a8u: goto label_4d35a8;
        case 0x4d35c4u: goto label_4d35c4;
        case 0x4d35ecu: goto label_4d35ec;
        case 0x4d35fcu: goto label_4d35fc;
        case 0x4d3688u: goto label_4d3688;
        case 0x4d36dcu: goto label_4d36dc;
        case 0x4d3720u: goto label_4d3720;
        case 0x4d3798u: goto label_4d3798;
        case 0x4d3820u: goto label_4d3820;
        case 0x4d387cu: goto label_4d387c;
        case 0x4d38d4u: goto label_4d38d4;
        case 0x4d3924u: goto label_4d3924;
        case 0x4d3938u: goto label_4d3938;
        case 0x4d3940u: goto label_4d3940;
        case 0x4d3990u: goto label_4d3990;
        case 0x4d3a24u: goto label_4d3a24;
        default: break;
    }

    ctx->pc = 0x4d3578u;

    // 0x4d3578: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4d3578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4d357c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4d357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4d3580: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4d3580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4d3584: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d3584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3588: 0x26920150  addiu       $s2, $s4, 0x150
    ctx->pc = 0x4d3588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4d358c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4d358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4d3590: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4d3590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4d3594: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4d3594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4d3598: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4d3598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4d359c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d359cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d35a0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D35A0u;
    SET_GPR_U32(ctx, 31, 0x4D35A8u);
    ctx->pc = 0x4D35A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35A0u;
    // 0x4d35a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D35A0u, 0x4D35A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35A8u;
label_4d35a8:
    // 0x4d35a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d35a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d35ac: 0x12000129  beqz        $s0, . + 4 + (0x129 << 2)
    ctx->pc = 0x4D35ACu;
    {
        const bool branch_taken_0x4d35ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D35ACu;
        // 0x4d35b0: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d35ac) {
            ctx->pc = 0x4D3A54u;
            goto label_4d3a54;
        }
    }
    ctx->pc = 0x4D35B4u;
    // 0x4d35b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d35b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d35b8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4d35b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d35bc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4D35BCu;
    SET_GPR_U32(ctx, 31, 0x4D35C4u);
    ctx->pc = 0x4D35C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35BCu;
    // 0x4d35c0: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4D35BCu, 0x4D35C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35C4u;
label_4d35c4:
    // 0x4d35c4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d35c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d35c8: 0x3c01c020  lui         $at, 0xC020
    ctx->pc = 0x4d35c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49184 << 16));
    // 0x4d35cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d35ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d35d0: 0x0  nop
    ctx->pc = 0x4d35d0u;
    // NOP
    // 0x4d35d4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x4d35d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d35d8: 0x0  nop
    ctx->pc = 0x4d35d8u;
    // NOP
    // 0x4d35dc: 0x4501011e  bc1t        . + 4 + (0x11E << 2)
    ctx->pc = 0x4D35DCu;
    {
        const bool branch_taken_0x4d35dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D35E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D35DCu;
        // 0x4d35e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d35dc) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D35E4u;
    // 0x4d35e4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D35E4u;
    SET_GPR_U32(ctx, 31, 0x4D35ECu);
    ctx->pc = 0x4D35E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35E4u;
    // 0x4d35e8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D35E4u, 0x4D35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35ECu;
label_4d35ec:
    // 0x4d35ec: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4d35ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4d35f0: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4d35f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4d35f4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D35F4u;
    SET_GPR_U32(ctx, 31, 0x4D35FCu);
    ctx->pc = 0x4D35F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35F4u;
    // 0x4d35f8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D35F4u, 0x4D35FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35FCu;
label_4d35fc:
    // 0x4d35fc: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4d35fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4d3600: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x4d3600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x4d3604: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3604u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3608: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x4D3608u;
    {
        const bool branch_taken_0x4d3608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3608u;
        // 0x4d360c: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3608) {
            ctx->pc = 0x4D3770u;
            goto label_4d3770;
        }
    }
    ctx->pc = 0x4D3610u;
    // 0x4d3610: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d3610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d3614: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d3614u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d3618: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3618u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d361c: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4d361cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3620: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d3620u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d3624: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4d3624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4d3628: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4d3628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4d362c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d362cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d3630: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d3630u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d3634: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4d3634u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3638: 0x0  nop
    ctx->pc = 0x4d3638u;
    // NOP
    // 0x4d363c: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x4D363Cu;
    {
        const bool branch_taken_0x4d363c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D363Cu;
        // 0x4d3640: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d363c) {
            ctx->pc = 0x4D3770u;
            goto label_4d3770;
        }
    }
    ctx->pc = 0x4D3644u;
    // 0x4d3644: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3648: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4d3648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d364c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d364cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3650: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3650u;
    {
        const bool branch_taken_0x4d3650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D3654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3650u;
        // 0x4d3654: 0x90510004  lbu         $s1, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3650) {
            ctx->pc = 0x4D366Cu;
            goto label_4d366c;
        }
    }
    ctx->pc = 0x4D3658u;
    // 0x4d3658: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x4d3658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4d365c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D365Cu;
    {
        const bool branch_taken_0x4d365c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D365Cu;
        // 0x4d3660: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d365c) {
            ctx->pc = 0x4D366Cu;
            goto label_4d366c;
        }
    }
    ctx->pc = 0x4D3664u;
    // 0x4d3664: 0x14820023  bne         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4D3664u;
    {
        const bool branch_taken_0x4d3664 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d3664) {
            ctx->pc = 0x4D36F4u;
            goto label_4d36f4;
        }
    }
    ctx->pc = 0x4D366Cu;
label_4d366c:
    // 0x4d366c: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x4d366cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3670: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4d3670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3674: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d3674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d3678: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4d3678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4d367c: 0xc6010154  lwc1        $f1, 0x154($s0)
    ctx->pc = 0x4d367cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3680: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D3680u;
    SET_GPR_U32(ctx, 31, 0x4D3688u);
    ctx->pc = 0x4D3684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3680u;
    // 0x4d3684: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D3680u, 0x4D3688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3688u;
label_4d3688:
    // 0x4d3688: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d3688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4d368c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d368cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3690: 0x0  nop
    ctx->pc = 0x4d3690u;
    // NOP
    // 0x4d3694: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3698: 0x0  nop
    ctx->pc = 0x4d3698u;
    // NOP
    // 0x4d369c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4D369Cu;
    {
        const bool branch_taken_0x4d369c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D36A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D369Cu;
        // 0x4d36a0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d369c) {
            ctx->pc = 0x4D36F4u;
            goto label_4d36f4;
        }
    }
    ctx->pc = 0x4D36A4u;
    // 0x4d36a4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D36A4u;
    {
        const bool branch_taken_0x4d36a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36A4u;
        // 0x4d36a8: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36a4) {
            ctx->pc = 0x4D36BCu;
            goto label_4d36bc;
        }
    }
    ctx->pc = 0x4D36ACu;
    // 0x4d36ac: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D36ACu;
    {
        const bool branch_taken_0x4d36ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36ACu;
        // 0x4d36b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36ac) {
            ctx->pc = 0x4D36BCu;
            goto label_4d36bc;
        }
    }
    ctx->pc = 0x4D36B4u;
    // 0x4d36b4: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D36B4u;
    {
        const bool branch_taken_0x4d36b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36B4u;
        // 0x4d36b8: 0x3a220014  xori        $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36b4) {
            ctx->pc = 0x4D36F0u;
            goto label_4d36f0;
        }
    }
    ctx->pc = 0x4D36BCu;
label_4d36bc:
    // 0x4d36bc: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d36bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d36c0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d36c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d36c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d36c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d36c8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d36c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d36cc: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x4d36ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4d36d0: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4d36d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4d36d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D36D4u;
    SET_GPR_U32(ctx, 31, 0x4D36DCu);
    ctx->pc = 0x4D36D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D36D4u;
    // 0x4d36d8: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D36D4u, 0x4D36DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D36DCu;
label_4d36dc:
    // 0x4d36dc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d36dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d36e0: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d36e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d36e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d36e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d36e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D36E8u;
    {
        const bool branch_taken_0x4d36e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36E8u;
        // 0x4d36ec: 0x38730001  xori        $s3, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36e8) {
            ctx->pc = 0x4D36F4u;
            goto label_4d36f4;
        }
    }
    ctx->pc = 0x4D36F0u;
label_4d36f0:
    // 0x4d36f0: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x4d36f0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4d36f4:
    // 0x4d36f4: 0x5260000c  beql        $s3, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4D36F4u;
    {
        const bool branch_taken_0x4d36f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d36f4) {
            ctx->pc = 0x4D36F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D36F4u;
            // 0x4d36f8: 0xc68001b0  lwc1        $f0, 0x1B0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3728u;
            goto label_4d3728;
        }
    }
    ctx->pc = 0x4D36FCu;
    // 0x4d36fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d36fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3700: 0x0  nop
    ctx->pc = 0x4d3700u;
    // NOP
    // 0x4d3704: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4d3704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4d3708: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4d3708u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4d370c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4d370cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4d3710: 0xc60101d8  lwc1        $f1, 0x1D8($s0)
    ctx->pc = 0x4d3710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3714: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x4d3714u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x4d3718: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D3718u;
    SET_GPR_U32(ctx, 31, 0x4D3720u);
    ctx->pc = 0x4D371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3718u;
    // 0x4d371c: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D3718u, 0x4D3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3720u;
label_4d3720:
    // 0x4d3720: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4d3720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4d3724: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d3724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d3728:
    // 0x4d3728: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4d3728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d372c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d372cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d3730: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3734: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d3734u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d3738: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d3738u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d373c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d373cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3740: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d3740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d3744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3748: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3748u;
    {
        const bool branch_taken_0x4d3748 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3748) {
            ctx->pc = 0x4D374Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3748u;
            // 0x4d374c: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3760u;
            goto label_4d3760;
        }
    }
    ctx->pc = 0x4D3750u;
    // 0x4d3750: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d3750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d3754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3758: 0x0  nop
    ctx->pc = 0x4d3758u;
    // NOP
    // 0x4d375c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d375cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_4d3760:
    // 0x4d3760: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4d3760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4d3764: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4d3764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3768: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x4D3768u;
    {
        const bool branch_taken_0x4d3768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3768u;
        // 0x4d376c: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3768) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3770u;
label_4d3770:
    // 0x4d3770: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d3770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d3774: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3778: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4d3778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d377c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d377cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x4d3780: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3784: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4d3784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3788: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3788u;
    {
        const bool branch_taken_0x4d3788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3788u;
        // 0x4d378c: 0x2442ffcd  addiu       $v0, $v0, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3788) {
            ctx->pc = 0x4D37A0u;
            goto label_4d37a0;
        }
    }
    ctx->pc = 0x4D3790u;
    // 0x4d3790: 0xc13ea38  jal         func_4FA8E0
    ctx->pc = 0x4D3790u;
    SET_GPR_U32(ctx, 31, 0x4D3798u);
    ctx->pc = 0x4D3794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3790u;
    // 0x4d3794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8E0u, 0x4D3790u, 0x4D3798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3798u;
label_4d3798:
    // 0x4d3798: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3798u;
    {
        const bool branch_taken_0x4d3798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3798u;
        // 0x4d379c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3798) {
            ctx->pc = 0x4D37B4u;
            goto label_4d37b4;
        }
    }
    ctx->pc = 0x4D37A0u;
label_4d37a0:
    // 0x4d37a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4d37a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d37a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d37a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d37a8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D37A8u;
    {
        const bool branch_taken_0x4d37a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d37a8) {
            ctx->pc = 0x4D37ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D37A8u;
            // 0x4d37ac: 0x8e1001d0  lw          $s0, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D37B4u;
            goto label_4d37b4;
        }
    }
    ctx->pc = 0x4D37B0u;
    // 0x4d37b0: 0x8e1001c8  lw          $s0, 0x1C8($s0)
    ctx->pc = 0x4d37b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_4d37b4:
    // 0x4d37b4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d37b8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d37b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d37bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D37BCu;
    {
        const bool branch_taken_0x4d37bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D37BCu;
        // 0x4d37c0: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d37bc) {
            ctx->pc = 0x4D37C8u;
            goto label_4d37c8;
        }
    }
    ctx->pc = 0x4D37C4u;
    // 0x4d37c4: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x4d37c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_4d37c8:
    // 0x4d37c8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4d37c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d37cc: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4d37ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4d37d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d37d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d37d4: 0x0  nop
    ctx->pc = 0x4d37d4u;
    // NOP
    // 0x4d37d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d37d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d37dc: 0x0  nop
    ctx->pc = 0x4d37dcu;
    // NOP
    // 0x4d37e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D37E0u;
    {
        const bool branch_taken_0x4d37e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D37E0u;
        // 0x4d37e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d37e0) {
            ctx->pc = 0x4D37F0u;
            goto label_4d37f0;
        }
    }
    ctx->pc = 0x4D37E8u;
    // 0x4d37e8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4D37E8u;
    {
        const bool branch_taken_0x4d37e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D37E8u;
        // 0x4d37ec: 0x3c150070  lui         $s5, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)112 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d37e8) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D37F0u;
label_4d37f0:
    // 0x4d37f0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d37f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d37f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d37f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d37f8: 0x0  nop
    ctx->pc = 0x4d37f8u;
    // NOP
    // 0x4d37fc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d37fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3800: 0x0  nop
    ctx->pc = 0x4d3800u;
    // NOP
    // 0x4d3804: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3804u;
    {
        const bool branch_taken_0x4d3804 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3804u;
        // 0x4d3808: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3804) {
            ctx->pc = 0x4D3814u;
            goto label_4d3814;
        }
    }
    ctx->pc = 0x4D380Cu;
    // 0x4d380c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4D380Cu;
    {
        const bool branch_taken_0x4d380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D380Cu;
        // 0x4d3810: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d380c) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D3814u;
label_4d3814:
    // 0x4d3814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3818: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3818u;
    SET_GPR_U32(ctx, 31, 0x4D3820u);
    ctx->pc = 0x4D381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3818u;
    // 0x4d381c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3818u, 0x4D3820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3820u;
label_4d3820:
    // 0x4d3820: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d3820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d3824: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4d3824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4d3828: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3828u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d382c: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4D382Cu;
    {
        const bool branch_taken_0x4d382c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D382Cu;
        // 0x4d3830: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d382c) {
            ctx->pc = 0x4D385Cu;
            goto label_4d385c;
        }
    }
    ctx->pc = 0x4D3834u;
    // 0x4d3834: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d3834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3838: 0x3c01c0c0  lui         $at, 0xC0C0
    ctx->pc = 0x4d3838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49344 << 16));
    // 0x4d383c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d383cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3840: 0x0  nop
    ctx->pc = 0x4d3840u;
    // NOP
    // 0x4d3844: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3848: 0x0  nop
    ctx->pc = 0x4d3848u;
    // NOP
    // 0x4d384c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D384Cu;
    {
        const bool branch_taken_0x4d384c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D384Cu;
        // 0x4d3850: 0x3c150040  lui         $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d384c) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D3854u;
    // 0x4d3854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D3854u;
    {
        const bool branch_taken_0x4d3854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3854u;
        // 0x4d3858: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3854) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D385Cu;
label_4d385c:
    // 0x4d385c: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x4d385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x4d3860: 0x3c150070  lui         $s5, 0x70
    ctx->pc = 0x4d3860u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)112 << 16));
    // 0x4d3864: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d3864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d3868: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4d3868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4d386c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d386cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d3870: 0x62a80a  movz        $s5, $v1, $v0
    ctx->pc = 0x4d3870u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
label_4d3874:
    // 0x4d3874: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D3874u;
    SET_GPR_U32(ctx, 31, 0x4D387Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D3874u, 0x4D387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D387Cu;
label_4d387c:
    // 0x4d387c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d387cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d3880: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4d3880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4d3884: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3888: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d3888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d388c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d388cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d3890: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d3890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d3894: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d3894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d3898: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4d3898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d389c: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d389cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d38a0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d38a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4d38a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d38a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d38a8: 0x0  nop
    ctx->pc = 0x4d38a8u;
    // NOP
    // 0x4d38ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D38ACu;
    {
        const bool branch_taken_0x4d38ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38ACu;
        // 0x4d38b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38ac) {
            ctx->pc = 0x4D38B8u;
            goto label_4d38b8;
        }
    }
    ctx->pc = 0x4D38B4u;
    // 0x4d38b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d38b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d38b8:
    // 0x4d38b8: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x4D38B8u;
    {
        const bool branch_taken_0x4d38b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D38BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38B8u;
        // 0x4d38bc: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38b8) {
            ctx->pc = 0x4D39F8u;
            goto label_4d39f8;
        }
    }
    ctx->pc = 0x4D38C0u;
    // 0x4d38c0: 0x16330010  bne         $s1, $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D38C0u;
    {
        const bool branch_taken_0x4d38c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x4D38C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38C0u;
        // 0x4d38c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38c0) {
            ctx->pc = 0x4D3904u;
            goto label_4d3904;
        }
    }
    ctx->pc = 0x4D38C8u;
    // 0x4d38c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d38c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d38cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D38CCu;
    SET_GPR_U32(ctx, 31, 0x4D38D4u);
    ctx->pc = 0x4D38D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D38CCu;
    // 0x4d38d0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D38CCu, 0x4D38D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D38D4u;
label_4d38d4:
    // 0x4d38d4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d38d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d38d8: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d38d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d38dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d38dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d38e0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D38E0u;
    {
        const bool branch_taken_0x4d38e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d38e0) {
            ctx->pc = 0x4D38E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D38E0u;
            // 0x4d38e4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D38F0u;
            goto label_4d38f0;
        }
    }
    ctx->pc = 0x4D38E8u;
    // 0x4d38e8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4D38E8u;
    {
        const bool branch_taken_0x4d38e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38E8u;
        // 0x4d38ec: 0xa251001f  sb          $s1, 0x1F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38e8) {
            ctx->pc = 0x4D39ECu;
            goto label_4d39ec;
        }
    }
    ctx->pc = 0x4D38F0u;
label_4d38f0:
    // 0x4d38f0: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x4d38f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x4d38f4: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4D38F4u;
    {
        const bool branch_taken_0x4d38f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38F4u;
        // 0x4d38f8: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38f4) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D38FCu;
    // 0x4d38fc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4D38FCu;
    {
        const bool branch_taken_0x4d38fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38FCu;
        // 0x4d3900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38fc) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3904u;
label_4d3904:
    // 0x4d3904: 0x16220020  bne         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4D3904u;
    {
        const bool branch_taken_0x4d3904 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3904u;
        // 0x4d3908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3904) {
            ctx->pc = 0x4D3988u;
            goto label_4d3988;
        }
    }
    ctx->pc = 0x4D390Cu;
    // 0x4d390c: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x4d390cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x4d3910: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d3910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d3914: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d3914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d3918: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D3918u;
    {
        const bool branch_taken_0x4d3918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3918) {
            ctx->pc = 0x4D3938u;
            goto label_4d3938;
        }
    }
    ctx->pc = 0x4D3920u;
    // 0x4d3920: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4d3920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_4d3924:
    // 0x4d3924: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x4d3924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x4d3928: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4D3928u;
    {
        const bool branch_taken_0x4d3928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3928u;
        // 0x4d392c: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3928) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D3930u;
    // 0x4d3930: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x4D3930u;
    {
        const bool branch_taken_0x4d3930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3930u;
        // 0x4d3934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3930) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3938u;
label_4d3938:
    // 0x4d3938: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3938u;
    SET_GPR_U32(ctx, 31, 0x4D3940u);
    ctx->pc = 0x4D393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3938u;
    // 0x4d393c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3938u, 0x4D3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3940u;
label_4d3940:
    // 0x4d3940: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d3940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d3944: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d3944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d3948: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3948u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d394c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D394Cu;
    {
        const bool branch_taken_0x4d394c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D394Cu;
        // 0x4d3950: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d394c) {
            ctx->pc = 0x4D39ACu;
            goto label_4d39ac;
        }
    }
    ctx->pc = 0x4D3954u;
    // 0x4d3954: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d3954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d3958: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d395c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d395cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d3960: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3960u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3964: 0x0  nop
    ctx->pc = 0x4d3964u;
    // NOP
    // 0x4d3968: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D3968u;
    {
        const bool branch_taken_0x4d3968 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3968) {
            ctx->pc = 0x4D396Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3968u;
            // 0x4d396c: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3970u;
            goto label_4d3970;
        }
    }
    ctx->pc = 0x4D3970u;
label_4d3970:
    // 0x4d3970: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4d3970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4d3974: 0x2c42002e  sltiu       $v0, $v0, 0x2E
    ctx->pc = 0x4d3974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x4d3978: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4D3978u;
    {
        const bool branch_taken_0x4d3978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3978u;
        // 0x4d397c: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3978) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D3980u;
    // 0x4d3980: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4D3980u;
    {
        const bool branch_taken_0x4d3980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3980u;
        // 0x4d3984: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3980) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3988u;
label_4d3988:
    // 0x4d3988: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3988u;
    SET_GPR_U32(ctx, 31, 0x4D3990u);
    ctx->pc = 0x4D398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3988u;
    // 0x4d398c: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3988u, 0x4D3990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3990u;
label_4d3990:
    // 0x4d3990: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4d3990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4d3994: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d3994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d3998: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3998u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d399c: 0x5060ffe1  beql        $v1, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4D399Cu;
    {
        const bool branch_taken_0x4d399c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d399c) {
            ctx->pc = 0x4D39A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D399Cu;
            // 0x4d39a0: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3924u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3924;
        }
    }
    ctx->pc = 0x4D39A4u;
    // 0x4d39a4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x4D39A4u;
    {
        const bool branch_taken_0x4d39a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D39A4u;
        // 0x4d39a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d39a4) {
            ctx->pc = 0x4D3938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3938;
        }
    }
    ctx->pc = 0x4D39ACu;
label_4d39ac:
    // 0x4d39ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d39acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d39b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d39b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d39b4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d39b4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d39b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d39b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d39bc: 0x0  nop
    ctx->pc = 0x4d39bcu;
    // NOP
    // 0x4d39c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D39C0u;
    {
        const bool branch_taken_0x4d39c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d39c0) {
            ctx->pc = 0x4D39C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D39C0u;
            // 0x4d39c4: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D39C8u;
            goto label_4d39c8;
        }
    }
    ctx->pc = 0x4D39C8u;
label_4d39c8:
    // 0x4d39c8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d39c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d39cc: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x4d39ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x4d39d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d39d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d39d4: 0x0  nop
    ctx->pc = 0x4d39d4u;
    // NOP
    // 0x4d39d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d39d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d39dc: 0x0  nop
    ctx->pc = 0x4d39dcu;
    // NOP
    // 0x4d39e0: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4D39E0u;
    {
        const bool branch_taken_0x4d39e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D39E0u;
        // 0x4d39e4: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d39e0) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D39E8u;
    // 0x4d39e8: 0xa253001f  sb          $s3, 0x1F($s2)
    ctx->pc = 0x4d39e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 19));
label_4d39ec:
    // 0x4d39ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d39f0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4D39F0u;
    {
        const bool branch_taken_0x4d39f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D39F0u;
        // 0x4d39f4: 0xa240001e  sb          $zero, 0x1E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d39f0) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D39F8u;
label_4d39f8:
    // 0x4d39f8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d39f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d39fc: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x4d39fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x4d3a00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3a04: 0x0  nop
    ctx->pc = 0x4d3a04u;
    // NOP
    // 0x4d3a08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3a0c: 0x0  nop
    ctx->pc = 0x4d3a0cu;
    // NOP
    // 0x4d3a10: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x4D3A10u;
    {
        const bool branch_taken_0x4d3a10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3A10u;
        // 0x4d3a14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3a10) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3A18u;
    // 0x4d3a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3a1c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3A1Cu;
    SET_GPR_U32(ctx, 31, 0x4D3A24u);
    ctx->pc = 0x4D3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3A1Cu;
    // 0x4d3a20: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3A1Cu, 0x4D3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3A24u;
label_4d3a24:
    // 0x4d3a24: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4d3a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4d3a28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3a28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3a2c: 0x5460ffbd  bnel        $v1, $zero, . + 4 + (-0x43 << 2)
    ctx->pc = 0x4D3A2Cu;
    {
        const bool branch_taken_0x4d3a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3a2c) {
            ctx->pc = 0x4D3A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3A2Cu;
            // 0x4d3a30: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3924u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3924;
        }
    }
    ctx->pc = 0x4D3A34u;
    // 0x4d3a34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4d3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d3a38: 0x5622ffba  bnel        $s1, $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x4D3A38u;
    {
        const bool branch_taken_0x4d3a38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d3a38) {
            ctx->pc = 0x4D3A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3A38u;
            // 0x4d3a3c: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3924u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3924;
        }
    }
    ctx->pc = 0x4D3A40u;
    // 0x4d3a40: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
label_4d3a44:
    // 0x4d3a44: 0xae55000c  sw          $s5, 0xC($s2)
    ctx->pc = 0x4d3a44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 21));
    // 0x4d3a48: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x4d3a48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x4d3a4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3A4Cu;
    {
        const bool branch_taken_0x4d3a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3A4Cu;
        // 0x4d3a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3a4c) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3A54u;
label_4d3a54:
    // 0x4d3a54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d3a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d3a58:
    // 0x4d3a58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4d3a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d3a5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4d3a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d3a60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4d3a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d3a64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4d3a64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d3a68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4d3a68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d3a6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4d3a6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d3a70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d3a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d3a74: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3A74u;
        // 0x4d3a78: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D3A7Cu;
}

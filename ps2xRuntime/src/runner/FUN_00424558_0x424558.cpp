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

// Function: FUN_00424558
// Address: 0x424558 - 0x4246a4
void FUN_00424558_0x424558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00424558_0x424558");
#endif

    switch (ctx->pc) {
        case 0x4245a4u: goto label_4245a4;
        case 0x4245b8u: goto label_4245b8;
        case 0x4245c8u: goto label_4245c8;
        case 0x4245d0u: goto label_4245d0;
        case 0x4245d8u: goto label_4245d8;
        case 0x4245e0u: goto label_4245e0;
        case 0x42460cu: goto label_42460c;
        case 0x424614u: goto label_424614;
        case 0x424630u: goto label_424630;
        case 0x424638u: goto label_424638;
        case 0x424644u: goto label_424644;
        case 0x42464cu: goto label_42464c;
        case 0x42465cu: goto label_42465c;
        case 0x42466cu: goto label_42466c;
        case 0x424680u: goto label_424680;
        case 0x424690u: goto label_424690;
        default: break;
    }

    ctx->pc = 0x424558u;

    // 0x424558: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x424558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42455c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x42455cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x424560: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x424560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x424564: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x424564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x424568: 0x24703a38  addiu       $s0, $v1, 0x3A38
    ctx->pc = 0x424568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14904));
    // 0x42456c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42456cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x424570: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x424570u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A65u));
    // 0x424574: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x424574u;
    {
        const bool branch_taken_0x424574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424574u;
        // 0x424578: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424574) {
            ctx->pc = 0x424678u;
            goto label_424678;
        }
    }
    ctx->pc = 0x42457Cu;
    // 0x42457c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x42457cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424580: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x424580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x424584: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424588: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x424588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x42458c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42458cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424590: 0x0  nop
    ctx->pc = 0x424590u;
    // NOP
    // 0x424594: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x424594u;
    {
        const bool branch_taken_0x424594 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424594u;
        // 0x424598: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x424594) {
            ctx->pc = 0x424690u;
            goto label_424690;
        }
    }
    ctx->pc = 0x42459Cu;
    // 0x42459c: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42459Cu;
    SET_GPR_U32(ctx, 31, 0x4245A4u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42459Cu, 0x4245A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245A4u;
label_4245a4:
    // 0x4245a4: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4245A4u;
    {
        const bool branch_taken_0x4245a4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x4245a4) {
            ctx->pc = 0x4245C0u;
            goto label_4245c0;
        }
    }
    ctx->pc = 0x4245ACu;
    // 0x4245ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4245acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4245b0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4245B0u;
    SET_GPR_U32(ctx, 31, 0x4245B8u);
    ctx->pc = 0x4245B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4245B0u;
    // 0x4245b4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4245B0u, 0x4245B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245B8u;
label_4245b8:
    // 0x4245b8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4245B8u;
    {
        const bool branch_taken_0x4245b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4245BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4245B8u;
        // 0x4245bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4245b8) {
            ctx->pc = 0x424694u;
            goto label_424694;
        }
    }
    ctx->pc = 0x4245C0u;
label_4245c0:
    // 0x4245c0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4245C0u;
    SET_GPR_U32(ctx, 31, 0x4245C8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4245C0u, 0x4245C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245C8u;
label_4245c8:
    // 0x4245c8: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x4245C8u;
    SET_GPR_U32(ctx, 31, 0x4245D0u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x4245C8u, 0x4245D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245D0u;
label_4245d0:
    // 0x4245d0: 0xc108c86  jal         func_423218
    ctx->pc = 0x4245D0u;
    SET_GPR_U32(ctx, 31, 0x4245D8u);
    ctx->pc = 0x423218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423218u, 0x4245D0u, 0x4245D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245D8u;
label_4245d8:
    // 0x4245d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4245D8u;
    SET_GPR_U32(ctx, 31, 0x4245E0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4245D8u, 0x4245E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245E0u;
label_4245e0:
    // 0x4245e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4245e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4245e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4245e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4245e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4245e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4245ec: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4245ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4245f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4245f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4245f4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4245f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4245f8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4245f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4245fc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4245fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424600: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x424600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424604: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x424604u;
    SET_GPR_U32(ctx, 31, 0x42460Cu);
    ctx->pc = 0x424608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424604u;
    // 0x424608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x424604u, 0x42460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42460Cu;
label_42460c:
    // 0x42460c: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42460Cu;
    SET_GPR_U32(ctx, 31, 0x424614u);
    ctx->pc = 0x424610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42460Cu;
    // 0x424610: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42460Cu, 0x424614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424614u;
label_424614:
    // 0x424614: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x424614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x424618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42461c: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x42461cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x424620: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x424620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x424624: 0x9205001c  lbu         $a1, 0x1C($s0)
    ctx->pc = 0x424624u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x424628: 0xc105b96  jal         func_416E58
    ctx->pc = 0x424628u;
    SET_GPR_U32(ctx, 31, 0x424630u);
    ctx->pc = 0x42462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424628u;
    // 0x42462c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x424628u, 0x424630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424630u;
label_424630:
    // 0x424630: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x424630u;
    SET_GPR_U32(ctx, 31, 0x424638u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x424630u, 0x424638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424638u;
label_424638:
    // 0x424638: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x424638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42463c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42463Cu;
    SET_GPR_U32(ctx, 31, 0x424644u);
    ctx->pc = 0x424640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42463Cu;
    // 0x424640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42463Cu, 0x424644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424644u;
label_424644:
    // 0x424644: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x424644u;
    SET_GPR_U32(ctx, 31, 0x42464Cu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x424644u, 0x42464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42464Cu;
label_42464c:
    // 0x42464c: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42464Cu;
    {
        const bool branch_taken_0x42464c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42464c) {
            ctx->pc = 0x424664u;
            goto label_424664;
        }
    }
    ctx->pc = 0x424654u;
    // 0x424654: 0xc105dd2  jal         func_417748
    ctx->pc = 0x424654u;
    SET_GPR_U32(ctx, 31, 0x42465Cu);
    ctx->pc = 0x424658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424654u;
    // 0x424658: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x424654u, 0x42465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42465Cu;
label_42465c:
    // 0x42465c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42465Cu;
    {
        const bool branch_taken_0x42465c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42465Cu;
        // 0x424660: 0x26223a38  addiu       $v0, $s1, 0x3A38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42465c) {
            ctx->pc = 0x424670u;
            goto label_424670;
        }
    }
    ctx->pc = 0x424664u;
label_424664:
    // 0x424664: 0xc105dd2  jal         func_417748
    ctx->pc = 0x424664u;
    SET_GPR_U32(ctx, 31, 0x42466Cu);
    ctx->pc = 0x424668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424664u;
    // 0x424668: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x424664u, 0x42466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42466Cu;
label_42466c:
    // 0x42466c: 0x26223a38  addiu       $v0, $s1, 0x3A38
    ctx->pc = 0x42466cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14904));
label_424670:
    // 0x424670: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x424670u;
    {
        const bool branch_taken_0x424670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424670u;
        // 0x424674: 0xa040002d  sb          $zero, 0x2D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 45), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424670) {
            ctx->pc = 0x424690u;
            goto label_424690;
        }
    }
    ctx->pc = 0x424678u;
label_424678:
    // 0x424678: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x424678u;
    SET_GPR_U32(ctx, 31, 0x424680u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x424678u, 0x424680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424680u;
label_424680:
    // 0x424680: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x424680u;
    {
        const bool branch_taken_0x424680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x424684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424680u;
        // 0x424684: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424680) {
            ctx->pc = 0x424694u;
            goto label_424694;
        }
    }
    ctx->pc = 0x424688u;
    // 0x424688: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x424688u;
    SET_GPR_U32(ctx, 31, 0x424690u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x424688u, 0x424690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424690u;
label_424690:
    // 0x424690: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x424690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_424694:
    // 0x424694: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x424694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x424698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x424698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42469c: 0x3e00008  jr          $ra
    ctx->pc = 0x42469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4246A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42469Cu;
        // 0x4246a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42469Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4246A4u;
}

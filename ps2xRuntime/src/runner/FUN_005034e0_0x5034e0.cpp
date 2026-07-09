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

// Function: FUN_005034e0
// Address: 0x5034e0 - 0x5036a0
void FUN_005034e0_0x5034e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005034e0_0x5034e0");
#endif

    switch (ctx->pc) {
        case 0x503520u: goto label_503520;
        case 0x503534u: goto label_503534;
        case 0x503568u: goto label_503568;
        case 0x5035a8u: goto label_5035a8;
        case 0x5035e0u: goto label_5035e0;
        case 0x503614u: goto label_503614;
        case 0x503628u: goto label_503628;
        case 0x503634u: goto label_503634;
        case 0x503648u: goto label_503648;
        case 0x50365cu: goto label_50365c;
        default: break;
    }

    ctx->pc = 0x5034e0u;

    // 0x5034e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5034e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5034e4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5034e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5034e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5034e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5034ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5034ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5034f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5034f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5034f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5034f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5034f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5034f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5034fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5034fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503500: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x503500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x503504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503508: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x503508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x50350c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x50350cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x503510: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x503510u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x503514: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x503514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x503518: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x503518u;
    SET_GPR_U32(ctx, 31, 0x503520u);
    ctx->pc = 0x50351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503518u;
    // 0x50351c: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x503518u, 0x503520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503520u;
label_503520:
    // 0x503520: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x503520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x503524: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x503524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503528: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x503528u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50352c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50352Cu;
    SET_GPR_U32(ctx, 31, 0x503534u);
    ctx->pc = 0x503530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50352Cu;
    // 0x503530: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50352Cu, 0x503534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503534u;
label_503534:
    // 0x503534: 0x52400052  beql        $s2, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x503534u;
    {
        const bool branch_taken_0x503534 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x503534) {
            ctx->pc = 0x503538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503534u;
            // 0x503538: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503680u;
            goto label_503680;
        }
    }
    ctx->pc = 0x50353Cu;
    // 0x50353c: 0x52200050  beql        $s1, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x50353Cu;
    {
        const bool branch_taken_0x50353c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x50353c) {
            ctx->pc = 0x503540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50353Cu;
            // 0x503540: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503680u;
            goto label_503680;
        }
    }
    ctx->pc = 0x503544u;
    // 0x503544: 0x1200004d  beqz        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x503544u;
    {
        const bool branch_taken_0x503544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x503548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503544u;
        // 0x503548: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503544) {
            ctx->pc = 0x50367Cu;
            goto label_50367c;
        }
    }
    ctx->pc = 0x50354Cu;
    // 0x50354c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x50354cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x503550: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x503550u;
    {
        const bool branch_taken_0x503550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x503554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503550u;
        // 0x503554: 0x24020067  addiu       $v0, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503550) {
            ctx->pc = 0x503560u;
            goto label_503560;
        }
    }
    ctx->pc = 0x503558u;
    // 0x503558: 0x54620049  bnel        $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x503558u;
    {
        const bool branch_taken_0x503558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x503558) {
            ctx->pc = 0x50355Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503558u;
            // 0x50355c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503680u;
            goto label_503680;
        }
    }
    ctx->pc = 0x503560u;
label_503560:
    // 0x503560: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x503560u;
    SET_GPR_U32(ctx, 31, 0x503568u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x503560u, 0x503568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503568u;
label_503568:
    // 0x503568: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x503568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x50356c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50356cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x503570: 0x82240001  lb          $a0, 0x1($s1)
    ctx->pc = 0x503570u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x503574: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x503574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x503578: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x503578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50357c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50357cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x503580: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x503580u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x503584: 0x0  nop
    ctx->pc = 0x503584u;
    // NOP
    // 0x503588: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x503588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50358c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x50358cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x503590: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x503590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x503594: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x503594u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x503598: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x503598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50359c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x50359cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5035a0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5035A0u;
    SET_GPR_U32(ctx, 31, 0x5035A8u);
    ctx->pc = 0x5035A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5035A0u;
    // 0x5035a4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5035A0u, 0x5035A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5035A8u;
label_5035a8:
    // 0x5035a8: 0x82240002  lb          $a0, 0x2($s1)
    ctx->pc = 0x5035a8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5035ac: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5035acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5035b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5035b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5035b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5035b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5035b8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5035b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5035bc: 0x0  nop
    ctx->pc = 0x5035bcu;
    // NOP
    // 0x5035c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5035c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5035c4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5035c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5035c8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5035c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5035cc: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x5035ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5035d0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5035d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5035d4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5035d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5035d8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5035D8u;
    SET_GPR_U32(ctx, 31, 0x5035E0u);
    ctx->pc = 0x5035DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5035D8u;
    // 0x5035dc: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5035D8u, 0x5035E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5035E0u;
label_5035e0:
    // 0x5035e0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5035E0u;
    {
        const bool branch_taken_0x5035e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5035E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5035E0u;
        // 0x5035e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5035e0) {
            ctx->pc = 0x50361Cu;
            goto label_50361c;
        }
    }
    ctx->pc = 0x5035E8u;
    // 0x5035e8: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x5035E8u;
    {
        const bool branch_taken_0x5035e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5035ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5035E8u;
        // 0x5035ec: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5035e8) {
            ctx->pc = 0x50361Cu;
            goto label_50361c;
        }
    }
    ctx->pc = 0x5035F0u;
    // 0x5035f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5035f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5035f4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5035f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5035f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5035f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5035fc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5035fcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x503600: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x503600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503604: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x503604u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x503608: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x503608u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x50360c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50360Cu;
    SET_GPR_U32(ctx, 31, 0x503614u);
    ctx->pc = 0x503610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50360Cu;
    // 0x503610: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50360Cu, 0x503614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503614u;
label_503614:
    // 0x503614: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x503614u;
    {
        const bool branch_taken_0x503614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x503618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503614u;
        // 0x503618: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x503614) {
            ctx->pc = 0x50362Cu;
            goto label_50362c;
        }
    }
    ctx->pc = 0x50361Cu;
label_50361c:
    // 0x50361c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50361cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503620: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x503620u;
    SET_GPR_U32(ctx, 31, 0x503628u);
    ctx->pc = 0x503624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503620u;
    // 0x503624: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x503620u, 0x503628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503628u;
label_503628:
    // 0x503628: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x503628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_50362c:
    // 0x50362c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50362Cu;
    SET_GPR_U32(ctx, 31, 0x503634u);
    ctx->pc = 0x503630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50362Cu;
    // 0x503630: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50362Cu, 0x503634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503634u;
label_503634:
    // 0x503634: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x503634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x503638: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x503638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50363c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50363cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x503640: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x503640u;
    SET_GPR_U32(ctx, 31, 0x503648u);
    ctx->pc = 0x503644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503640u;
    // 0x503644: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x503640u, 0x503648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503648u;
label_503648:
    // 0x503648: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x503648u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x50364c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x50364cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x503650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503654: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x503654u;
    SET_GPR_U32(ctx, 31, 0x50365Cu);
    ctx->pc = 0x503658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503654u;
    // 0x503658: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x503654u, 0x50365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50365Cu;
label_50365c:
    // 0x50365c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x50365cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x503660: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x503660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x503664: 0x108443  sra         $s0, $s0, 17
    ctx->pc = 0x503664u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 17));
    // 0x503668: 0xa2500002  sb          $s0, 0x2($s2)
    ctx->pc = 0x503668u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x50366c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x50366cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x503670: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x503670u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x503674: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x503674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x503678: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x503678u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
label_50367c:
    // 0x50367c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x50367cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_503680:
    // 0x503680: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x503680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x503684: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x503684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x503688: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x503688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50368c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x50368cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x503690: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x503690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x503694: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x503694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x503698: 0x3e00008  jr          $ra
    ctx->pc = 0x503698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503698u;
        // 0x50369c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5036A0u;
}

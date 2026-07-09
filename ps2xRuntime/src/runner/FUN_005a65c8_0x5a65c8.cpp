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

// Function: FUN_005a65c8
// Address: 0x5a65c8 - 0x5a6780
void FUN_005a65c8_0x5a65c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a65c8_0x5a65c8");
#endif

    switch (ctx->pc) {
        case 0x5a6608u: goto label_5a6608;
        case 0x5a6640u: goto label_5a6640;
        case 0x5a6664u: goto label_5a6664;
        case 0x5a6694u: goto label_5a6694;
        case 0x5a66a4u: goto label_5a66a4;
        case 0x5a66f8u: goto label_5a66f8;
        case 0x5a6738u: goto label_5a6738;
        default: break;
    }

    ctx->pc = 0x5a65c8u;

    // 0x5a65c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a65c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a65cc: 0x3c013d00  lui         $at, 0x3D00
    ctx->pc = 0x5a65ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15616 << 16));
    // 0x5a65d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a65d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a65d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a65d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a65d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a65d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a65dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a65dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a65e0: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x5a65e0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5a65e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a65e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a65e8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5a65e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5a65ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a65ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a65f0: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x5a65f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5a65f4: 0xc6150000  lwc1        $f21, 0x0($s0)
    ctx->pc = 0x5a65f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a65f8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a65f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a65fc: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5a65fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5a6600: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A6600u;
    SET_GPR_U32(ctx, 31, 0x5A6608u);
    ctx->pc = 0x5A6604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6600u;
    // 0x5a6604: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A6600u, 0x5A6608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6608u;
label_5a6608:
    // 0x5a6608: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a6608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a660c: 0x3c01bd47  lui         $at, 0xBD47
    ctx->pc = 0x5a660cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48455 << 16));
    // 0x5a6610: 0x3421ce0c  ori         $at, $at, 0xCE0C
    ctx->pc = 0x5a6610u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52748);
    // 0x5a6614: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5a6614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a6618: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a6618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a661c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a661cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a6620: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a6620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a6624: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a6624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a6628: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5a6628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a662c: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x5a662cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5a6630: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x5a6630u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5a6634: 0xc6140004  lwc1        $f20, 0x4($s0)
    ctx->pc = 0x5a6634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a6638: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A6638u;
    SET_GPR_U32(ctx, 31, 0x5A6640u);
    ctx->pc = 0x5A663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6638u;
    // 0x5a663c: 0x4601a502  mul.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A6638u, 0x5A6640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6640u;
label_5a6640:
    // 0x5a6640: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a6640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a6644: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a6644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a6648: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a6648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a664c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a664cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a6650: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a6650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a6654: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5a6654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a6658: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5a6658u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5a665c: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A665Cu;
    SET_GPR_U32(ctx, 31, 0x5A6664u);
    ctx->pc = 0x5A6660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A665Cu;
    // 0x5a6660: 0xe6340004  swc1        $f20, 0x4($s1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A665Cu, 0x5A6664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6664u;
label_5a6664:
    // 0x5a6664: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a6664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a6668: 0xc6340004  lwc1        $f20, 0x4($s1)
    ctx->pc = 0x5a6668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a666c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a666cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a6670: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a6670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a6674: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a6674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a6678: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a6678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a667c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5a667cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a6680: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x5a6680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a6684: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x5a6684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x5a6688: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5a6688u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5a668c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x5A668Cu;
    SET_GPR_U32(ctx, 31, 0x5A6694u);
    ctx->pc = 0x5A6690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A668Cu;
    // 0x5a6690: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x5A668Cu, 0x5A6694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6694u;
label_5a6694:
    // 0x5a6694: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A6694u;
    {
        const bool branch_taken_0x5a6694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a6694) {
            ctx->pc = 0x5A66C4u;
            goto label_5a66c4;
        }
    }
    ctx->pc = 0x5A669Cu;
    // 0x5a669c: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A669Cu;
    SET_GPR_U32(ctx, 31, 0x5A66A4u);
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A669Cu, 0x5A66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A66A4u;
label_5a66a4:
    // 0x5a66a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a66a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a66a8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a66a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a66ac: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a66acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a66b0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a66b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a66b4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a66b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a66b8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5a66b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a66bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A66BCu;
    {
        const bool branch_taken_0x5a66bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A66BCu;
        // 0x5a66c0: 0x46160002  mul.s       $f0, $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a66bc) {
            ctx->pc = 0x5A66CCu;
            goto label_5a66cc;
        }
    }
    ctx->pc = 0x5A66C4u;
label_5a66c4:
    // 0x5a66c4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x5a66c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x5a66c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a66c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5a66cc:
    // 0x5a66cc: 0x0  nop
    ctx->pc = 0x5a66ccu;
    // NOP
    // 0x5a66d0: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x5a66d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5a66d4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5a66d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5a66d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5a66d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5a66dc: 0x0  nop
    ctx->pc = 0x5a66dcu;
    // NOP
    // 0x5a66e0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x5a66e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a66e4: 0x0  nop
    ctx->pc = 0x5a66e4u;
    // NOP
    // 0x5a66e8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5A66E8u;
    {
        const bool branch_taken_0x5a66e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A66E8u;
        // 0x5a66ec: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a66e8) {
            ctx->pc = 0x5A6758u;
            goto label_5a6758;
        }
    }
    ctx->pc = 0x5A66F0u;
    // 0x5a66f0: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A66F0u;
    SET_GPR_U32(ctx, 31, 0x5A66F8u);
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A66F0u, 0x5A66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A66F8u;
label_5a66f8:
    // 0x5a66f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a66f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a66fc: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5a66fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a6700: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a6700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a6704: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a6704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a6708: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a6708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a670c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a670cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a6710: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5a6710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a6714: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5a6714u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5a6718: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5a6718u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a671c: 0x0  nop
    ctx->pc = 0x5a671cu;
    // NOP
    // 0x5a6720: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5A6720u;
    {
        const bool branch_taken_0x5a6720 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a6720) {
            ctx->pc = 0x5A6730u;
            goto label_5a6730;
        }
    }
    ctx->pc = 0x5A6728u;
    // 0x5a6728: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A6728u;
    {
        const bool branch_taken_0x5a6728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6728u;
        // 0x5a672c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6728) {
            ctx->pc = 0x5A675Cu;
            goto label_5a675c;
        }
    }
    ctx->pc = 0x5A6730u;
label_5a6730:
    // 0x5a6730: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A6730u;
    SET_GPR_U32(ctx, 31, 0x5A6738u);
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A6730u, 0x5A6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6738u;
label_5a6738:
    // 0x5a6738: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a6738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a673c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a673cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a6740: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a6740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a6744: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5a6744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5a6748: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5a6748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5a674c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5a674cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a6750: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A6750u;
    {
        const bool branch_taken_0x5a6750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6750u;
        // 0x5a6754: 0x46140001  sub.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6750) {
            ctx->pc = 0x5A675Cu;
            goto label_5a675c;
        }
    }
    ctx->pc = 0x5A6758u;
label_5a6758:
    // 0x5a6758: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5a6758u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5a675c:
    // 0x5a675c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5a675cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5a6760: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a6760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a6764: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a6764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a6768: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a6768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a676c: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x5a676cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5a6770: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5a6770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a6774: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5a6774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a6778: 0x3e00008  jr          $ra
    ctx->pc = 0x5A6778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6778u;
        // 0x5a677c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A6778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A6780u;
}

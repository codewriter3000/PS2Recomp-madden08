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

// Function: FUN_0032e498
// Address: 0x32e498 - 0x32e5a0
void FUN_0032e498_0x32e498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032e498_0x32e498");
#endif

    switch (ctx->pc) {
        case 0x32e4c0u: goto label_32e4c0;
        case 0x32e4d8u: goto label_32e4d8;
        case 0x32e4fcu: goto label_32e4fc;
        case 0x32e51cu: goto label_32e51c;
        case 0x32e548u: goto label_32e548;
        case 0x32e56cu: goto label_32e56c;
        case 0x32e57cu: goto label_32e57c;
        case 0x32e588u: goto label_32e588;
        default: break;
    }

    ctx->pc = 0x32e498u;

    // 0x32e498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32e498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32e49c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e4a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32e4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32e4a4: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x32e4a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x32e4a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32e4a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e4ac: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x32e4acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x32e4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32e4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32e4b4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32e4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32e4b8: 0xc1ebbfa  jal         func_7AEFE8
    ctx->pc = 0x32E4B8u;
    SET_GPR_U32(ctx, 31, 0x32E4C0u);
    ctx->pc = 0x32E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E4B8u;
    // 0x32e4bc: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEFE8u, 0x32E4B8u, 0x32E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E4C0u;
label_32e4c0:
    // 0x32e4c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32e4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e4c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32e4c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e4c8: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x32e4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x32e4cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32e4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e4d0: 0xc1ebe20  jal         func_7AF880
    ctx->pc = 0x32E4D0u;
    SET_GPR_U32(ctx, 31, 0x32E4D8u);
    ctx->pc = 0x32E4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E4D0u;
    // 0x32e4d4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF880u, 0x32E4D0u, 0x32E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E4D8u;
label_32e4d8:
    // 0x32e4d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32e4dc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x32e4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x32e4e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x32e4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x32e4e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x32e4e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32e4e8: 0xc4540008  lwc1        $f20, 0x8($v0)
    ctx->pc = 0x32e4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32e4ec: 0xc4550004  lwc1        $f21, 0x4($v0)
    ctx->pc = 0x32e4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x32e4f0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x32e4f0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x32e4f4: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x32E4F4u;
    SET_GPR_U32(ctx, 31, 0x32E4FCu);
    ctx->pc = 0x32E4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E4F4u;
    // 0x32e4f8: 0x4600ad42  mul.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x32E4F4u, 0x32E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E4FCu;
label_32e4fc:
    // 0x32e4fc: 0x3c014370  lui         $at, 0x4370
    ctx->pc = 0x32e4fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17264 << 16));
    // 0x32e500: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x32e500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x32e504: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x32e504u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x32e508: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x32e508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x32e50c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x32e50cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x32e510: 0x46007383  div.s       $f14, $f14, $f0
    ctx->pc = 0x32e510u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = copysignf(INFINITY, ctx->f[14] * 0.0f); } else ctx->f[14] = ctx->f[14] / ctx->f[0];
    // 0x32e514: 0xc1ebe14  jal         func_7AF850
    ctx->pc = 0x32E514u;
    SET_GPR_U32(ctx, 31, 0x32E51Cu);
    ctx->pc = 0x32E518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E514u;
    // 0x32e518: 0x46007387  neg.s       $f14, $f14 (Delay Slot)
    ctx->f[14] = FPU_NEG_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF850u, 0x32E514u, 0x32E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E51Cu;
label_32e51c:
    // 0x32e51c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32e520: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x32e520u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x32e524: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x32E524u;
    {
        const bool branch_taken_0x32e524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e524) {
            ctx->pc = 0x32E550u;
            goto label_32e550;
        }
    }
    ctx->pc = 0x32E52Cu;
    // 0x32e52c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x32e52cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x32e530: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x32e530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32e534: 0x3c013fe3  lui         $at, 0x3FE3
    ctx->pc = 0x32e534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16355 << 16));
    // 0x32e538: 0x3421bbbd  ori         $at, $at, 0xBBBD
    ctx->pc = 0x32e538u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48061);
    // 0x32e53c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x32e53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x32e540: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x32E540u;
    SET_GPR_U32(ctx, 31, 0x32E548u);
    ctx->pc = 0x32E544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E540u;
    // 0x32e544: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x32E540u, 0x32E548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E548u;
label_32e548:
    // 0x32e548: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x32E548u;
    {
        const bool branch_taken_0x32e548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e548) {
            ctx->pc = 0x32E56Cu;
            goto label_32e56c;
        }
    }
    ctx->pc = 0x32E550u;
label_32e550:
    // 0x32e550: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x32e550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x32e554: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x32e554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32e558: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x32e558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x32e55c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x32e55cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x32e560: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x32e560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x32e564: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x32E564u;
    SET_GPR_U32(ctx, 31, 0x32E56Cu);
    ctx->pc = 0x32E568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E564u;
    // 0x32e568: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x32E564u, 0x32E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E56Cu;
label_32e56c:
    // 0x32e56c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x32e56cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x32e570: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x32e570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x32e574: 0xc1ebcfe  jal         func_7AF3F8
    ctx->pc = 0x32E574u;
    SET_GPR_U32(ctx, 31, 0x32E57Cu);
    ctx->pc = 0x32E578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E574u;
    // 0x32e578: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF3F8u, 0x32E574u, 0x32E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E57Cu;
label_32e57c:
    // 0x32e57c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x32e57cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x32e580: 0xc1ebc0c  jal         func_7AF030
    ctx->pc = 0x32E580u;
    SET_GPR_U32(ctx, 31, 0x32E588u);
    ctx->pc = 0x32E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E580u;
    // 0x32e584: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF030u, 0x32E580u, 0x32E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E588u;
label_32e588:
    // 0x32e588: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32e588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32e58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e590: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x32e590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x32e594: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x32e594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x32e598: 0x3e00008  jr          $ra
    ctx->pc = 0x32E598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E598u;
        // 0x32e59c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E5A0u;
}

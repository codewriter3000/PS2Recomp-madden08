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

// Function: FUN_0051e568
// Address: 0x51e568 - 0x51e6e0
void FUN_0051e568_0x51e568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051e568_0x51e568");
#endif

    switch (ctx->pc) {
        case 0x51e5d0u: goto label_51e5d0;
        case 0x51e5e8u: goto label_51e5e8;
        case 0x51e5fcu: goto label_51e5fc;
        case 0x51e610u: goto label_51e610;
        case 0x51e620u: goto label_51e620;
        case 0x51e630u: goto label_51e630;
        case 0x51e644u: goto label_51e644;
        case 0x51e654u: goto label_51e654;
        case 0x51e664u: goto label_51e664;
        case 0x51e674u: goto label_51e674;
        default: break;
    }

    ctx->pc = 0x51e568u;

    // 0x51e568: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x51e568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x51e56c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51e56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x51e570: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51e570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x51e574: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x51e574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e578: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x51e578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x51e57c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x51e57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x51e580: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51e580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e584: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x51e584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x51e588: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x51e588u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e58c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x51e58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x51e590: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e594: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x51e594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x51e598: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x51e598u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e59c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x51e59cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x51e5a0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x51e5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e5a4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x51e5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x51e5a8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51e5a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51e5ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51e5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51e5b0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x51e5b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e5b4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x51e5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e5b8: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x51e5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51e5bc: 0xc6820008  lwc1        $f2, 0x8($s4)
    ctx->pc = 0x51e5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51e5c0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x51e5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51e5c4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51e5c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51e5c8: 0xc147900  jal         func_51E400
    ctx->pc = 0x51E5C8u;
    SET_GPR_U32(ctx, 31, 0x51E5D0u);
    ctx->pc = 0x51E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E5C8u;
    // 0x51e5cc: 0xe7a20008  swc1        $f2, 0x8($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E400u, 0x51E5C8u, 0x51E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E5D0u;
label_51e5d0:
    // 0x51e5d0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x51e5d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e5d4: 0x8f828d20  lw          $v0, -0x72E0($gp)
    ctx->pc = 0x51e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937888)));
    // 0x51e5d8: 0x18400034  blez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x51E5D8u;
    {
        const bool branch_taken_0x51e5d8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x51E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E5D8u;
        // 0x51e5dc: 0x2e0882d  daddu       $s1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e5d8) {
            ctx->pc = 0x51E6ACu;
            goto label_51e6ac;
        }
    }
    ctx->pc = 0x51E5E0u;
    // 0x51e5e0: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x51e5e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x51e5e4: 0x0  nop
    ctx->pc = 0x51e5e4u;
    // NOP
label_51e5e8:
    // 0x51e5e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51e5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51e5ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51e5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51e5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51e5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e5f4: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51E5F4u;
    SET_GPR_U32(ctx, 31, 0x51E5FCu);
    ctx->pc = 0x51E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E5F4u;
    // 0x51e5f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51E5F4u, 0x51E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E5FCu;
label_51e5fc:
    // 0x51e5fc: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x51E5FCu;
    {
        const bool branch_taken_0x51e5fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x51E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E5FCu;
        // 0x51e600: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e5fc) {
            ctx->pc = 0x51E638u;
            goto label_51e638;
        }
    }
    ctx->pc = 0x51E604u;
    // 0x51e604: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51e604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e608: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51E608u;
    SET_GPR_U32(ctx, 31, 0x51E610u);
    ctx->pc = 0x51E60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E608u;
    // 0x51e60c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51E608u, 0x51E610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E610u;
label_51e610:
    // 0x51e610: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e614: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51e614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e618: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51E618u;
    SET_GPR_U32(ctx, 31, 0x51E620u);
    ctx->pc = 0x51E61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E618u;
    // 0x51e61c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51E618u, 0x51E620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E620u;
label_51e620:
    // 0x51e620: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51e620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e624: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x51e624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e628: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51E628u;
    SET_GPR_U32(ctx, 31, 0x51E630u);
    ctx->pc = 0x51E62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E628u;
    // 0x51e62c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51E628u, 0x51E630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E630u;
label_51e630:
    // 0x51e630: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x51E630u;
    {
        const bool branch_taken_0x51e630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E630u;
        // 0x51e634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e630) {
            ctx->pc = 0x51E668u;
            goto label_51e668;
        }
    }
    ctx->pc = 0x51E638u;
label_51e638:
    // 0x51e638: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51e638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e63c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E63Cu;
    SET_GPR_U32(ctx, 31, 0x51E644u);
    ctx->pc = 0x51E640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E63Cu;
    // 0x51e640: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E63Cu, 0x51E644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E644u;
label_51e644:
    // 0x51e644: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e648: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51e648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e64c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E64Cu;
    SET_GPR_U32(ctx, 31, 0x51E654u);
    ctx->pc = 0x51E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E64Cu;
    // 0x51e650: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E64Cu, 0x51E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E654u;
label_51e654:
    // 0x51e654: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51e654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e658: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x51e658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e65c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E65Cu;
    SET_GPR_U32(ctx, 31, 0x51E664u);
    ctx->pc = 0x51E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E65Cu;
    // 0x51e660: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E65Cu, 0x51E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E664u;
label_51e664:
    // 0x51e664: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_51e668:
    // 0x51e668: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x51e668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e66c: 0xc147900  jal         func_51E400
    ctx->pc = 0x51E66Cu;
    SET_GPR_U32(ctx, 31, 0x51E674u);
    ctx->pc = 0x51E670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E66Cu;
    // 0x51e670: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E400u, 0x51E66Cu, 0x51E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E674u;
label_51e674:
    // 0x51e674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51e674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e678: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x51E678u;
    {
        const bool branch_taken_0x51e678 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x51E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E678u;
        // 0x51e67c: 0x8f828d20  lw          $v0, -0x72E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e678) {
            ctx->pc = 0x51E69Cu;
            goto label_51e69c;
        }
    }
    ctx->pc = 0x51E680u;
    // 0x51e680: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51e680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e684: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51e684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51e688: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x51e688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51e68c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x51e68cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x51e690: 0xe6810004  swc1        $f1, 0x4($s4)
    ctx->pc = 0x51e690u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x51e694: 0xe6820008  swc1        $f2, 0x8($s4)
    ctx->pc = 0x51e694u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x51e698: 0x8f828d20  lw          $v0, -0x72E0($gp)
    ctx->pc = 0x51e698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937888)));
label_51e69c:
    // 0x51e69c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x51e69cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x51e6a0: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x51e6a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51e6a4: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x51E6A4u;
    {
        const bool branch_taken_0x51e6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51e6a4) {
            ctx->pc = 0x51E5E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51e5e8;
        }
    }
    ctx->pc = 0x51E6ACu;
label_51e6ac:
    // 0x51e6ac: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x51e6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e6b0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x51e6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51e6b4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51e6b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51e6b8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x51e6b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51e6bc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x51e6bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51e6c0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x51e6c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51e6c4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x51e6c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51e6c8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x51e6c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51e6cc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x51e6ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51e6d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51e6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51e6d4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x51e6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51e6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x51E6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E6D8u;
        // 0x51e6dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E6E0u;
}

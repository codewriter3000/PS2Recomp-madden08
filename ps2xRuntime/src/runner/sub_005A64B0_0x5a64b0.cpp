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

// Function: sub_005A64B0
// Address: 0x5a64b0 - 0x5a65c8
void sub_005A64B0_0x5a64b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A64B0_0x5a64b0");
#endif

    switch (ctx->pc) {
        case 0x5a6508u: goto label_5a6508;
        case 0x5a6528u: goto label_5a6528;
        case 0x5a6554u: goto label_5a6554;
        default: break;
    }

    ctx->pc = 0x5a64b0u;

    // 0x5a64b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5a64b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5a64b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a64b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a64b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a64b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a64bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5a64bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a64c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a64c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a64c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a64c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a64c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a64c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a64cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a64ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a64d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a64d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a64d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5a64d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a64d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a64d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a64dc: 0xe7b70088  swc1        $f23, 0x88($sp)
    ctx->pc = 0x5a64dcu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x5a64e0: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x5a64e0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5a64e4: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5a64e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5a64e8: 0x1260002a  beqz        $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x5A64E8u;
    {
        const bool branch_taken_0x5a64e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A64ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A64E8u;
        // 0x5a64ec: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a64e8) {
            ctx->pc = 0x5A6594u;
            goto label_5a6594;
        }
    }
    ctx->pc = 0x5A64F0u;
    // 0x5a64f0: 0x3c013c80  lui         $at, 0x3C80
    ctx->pc = 0x5a64f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15488 << 16));
    // 0x5a64f4: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x5a64f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x5a64f8: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x5a64f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a64fc: 0x3c01bcc7  lui         $at, 0xBCC7
    ctx->pc = 0x5a64fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48327 << 16));
    // 0x5a6500: 0x3421ce0c  ori         $at, $at, 0xCE0C
    ctx->pc = 0x5a6500u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52748);
    // 0x5a6504: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5a6504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_5a6508:
    // 0x5a6508: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x5a6508u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5a650c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x5a650cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x5a6510: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x5a6510u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x5a6514: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A6514u;
    {
        const bool branch_taken_0x5a6514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6514u;
        // 0x5a6518: 0xa2220010  sb          $v0, 0x10($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6514) {
            ctx->pc = 0x5A6578u;
            goto label_5a6578;
        }
    }
    ctx->pc = 0x5A651Cu;
    // 0x5a651c: 0xc6140000  lwc1        $f20, 0x0($s0)
    ctx->pc = 0x5a651cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a6520: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A6520u;
    SET_GPR_U32(ctx, 31, 0x5A6528u);
    ctx->pc = 0x5A6524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6520u;
    // 0x5a6524: 0x4617a502  mul.s       $f20, $f20, $f23 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A6520u, 0x5A6528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6528u;
label_5a6528:
    // 0x5a6528: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a6528u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a652c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a652cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a6530: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a6530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a6534: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a6534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a6538: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a6538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a653c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5a653cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a6540: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5a6540u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5a6544: 0xe6340000  swc1        $f20, 0x0($s1)
    ctx->pc = 0x5a6544u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5a6548: 0xc6150004  lwc1        $f21, 0x4($s0)
    ctx->pc = 0x5a6548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a654c: 0xc169680  jal         func_5A5A00
    ctx->pc = 0x5A654Cu;
    SET_GPR_U32(ctx, 31, 0x5A6554u);
    ctx->pc = 0x5A6550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A654Cu;
    // 0x5a6550: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5A00u, 0x5A654Cu, 0x5A6554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6554u;
label_5a6554:
    // 0x5a6554: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a6554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a6558: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a6558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a655c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a655cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a6560: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a6560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a6564: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a6564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a6568: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5a6568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a656c: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x5a656cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5a6570: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A6570u;
    {
        const bool branch_taken_0x5a6570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6570u;
        // 0x5a6574: 0xe6350004  swc1        $f21, 0x4($s1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6570) {
            ctx->pc = 0x5A6580u;
            goto label_5a6580;
        }
    }
    ctx->pc = 0x5A6578u;
label_5a6578:
    // 0x5a6578: 0x50740007  beql        $v1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A6578u;
    {
        const bool branch_taken_0x5a6578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x5a6578) {
            ctx->pc = 0x5A657Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A6578u;
            // 0x5a657c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A6598u;
            goto label_5a6598;
        }
    }
    ctx->pc = 0x5A6580u;
label_5a6580:
    // 0x5a6580: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5a6580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5a6584: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x5a6584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x5a6588: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x5a6588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x5a658c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x5A658Cu;
    {
        const bool branch_taken_0x5a658c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A658Cu;
        // 0x5a6590: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a658c) {
            ctx->pc = 0x5A6508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6508;
        }
    }
    ctx->pc = 0x5A6594u;
label_5a6594:
    // 0x5a6594: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a6594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5a6598:
    // 0x5a6598: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a6598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a659c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a659cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a65a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a65a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a65a4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a65a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a65a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a65a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a65ac: 0xc7b70088  lwc1        $f23, 0x88($sp)
    ctx->pc = 0x5a65acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x5a65b0: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x5a65b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5a65b4: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5a65b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a65b8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5a65b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a65bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A65BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A65BCu;
        // 0x5a65c0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A65BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A65C4u;
    // 0x5a65c4: 0x0  nop
    ctx->pc = 0x5a65c4u;
    // NOP
}

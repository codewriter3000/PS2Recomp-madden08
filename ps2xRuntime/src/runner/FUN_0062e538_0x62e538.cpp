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

// Function: FUN_0062e538
// Address: 0x62e538 - 0x62e690
void FUN_0062e538_0x62e538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062e538_0x62e538");
#endif

    switch (ctx->pc) {
        case 0x62e590u: goto label_62e590;
        case 0x62e598u: goto label_62e598;
        case 0x62e5c4u: goto label_62e5c4;
        case 0x62e5e4u: goto label_62e5e4;
        case 0x62e5f0u: goto label_62e5f0;
        default: break;
    }

    ctx->pc = 0x62e538u;

    // 0x62e538: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x62e538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x62e53c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x62e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x62e540: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x62e540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x62e544: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x62e544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e548: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x62e548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x62e54c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62e54cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e550: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x62e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x62e554: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x62e554u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x62e558: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x62e558u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x62e55c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x62e55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x62e560: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62e560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62e564: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x62e564u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x62e568: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x62e568u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x62e56c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62e56cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62e570: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62e570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62e574: 0xc4a001b0  lwc1        $f0, 0x1B0($a1)
    ctx->pc = 0x62e574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e578: 0xc4a101b4  lwc1        $f1, 0x1B4($a1)
    ctx->pc = 0x62e578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e57c: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x62e57cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x62e580: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62e580u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62e584: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x62e584u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x62e588: 0x38530001  xori        $s3, $v0, 0x1
    ctx->pc = 0x62e588u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x62e58c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62e58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_62e590:
    // 0x62e590: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E590u;
    SET_GPR_U32(ctx, 31, 0x62E598u);
    ctx->pc = 0x62E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E590u;
    // 0x62e594: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E590u, 0x62E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E598u;
label_62e598:
    // 0x62e598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x62e598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e59c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x62e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x62e5a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x62e5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x62e5a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x62e5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x62e5a8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x62E5A8u;
    {
        const bool branch_taken_0x62e5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E5A8u;
        // 0x62e5ac: 0x24b001b0  addiu       $s0, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e5a8) {
            ctx->pc = 0x62E650u;
            goto label_62e650;
        }
    }
    ctx->pc = 0x62E5B0u;
    // 0x62e5b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e5b4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62e5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62e5b8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x62e5b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x62e5bc: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E5BCu;
    SET_GPR_U32(ctx, 31, 0x62E5C4u);
    ctx->pc = 0x62E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E5BCu;
    // 0x62e5c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E5BCu, 0x62E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E5C4u;
label_62e5c4:
    // 0x62e5c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62e5c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62e5c8: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x62e5c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e5cc: 0x0  nop
    ctx->pc = 0x62e5ccu;
    // NOP
    // 0x62e5d0: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x62E5D0u;
    {
        const bool branch_taken_0x62e5d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E5D0u;
        // 0x62e5d4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e5d0) {
            ctx->pc = 0x62E650u;
            goto label_62e650;
        }
    }
    ctx->pc = 0x62E5D8u;
    // 0x62e5d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62e5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e5dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E5DCu;
    SET_GPR_U32(ctx, 31, 0x62E5E4u);
    ctx->pc = 0x62E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E5DCu;
    // 0x62e5e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E5DCu, 0x62E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E5E4u;
label_62e5e4:
    // 0x62e5e4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e5e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E5E8u;
    SET_GPR_U32(ctx, 31, 0x62E5F0u);
    ctx->pc = 0x62E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E5E8u;
    // 0x62e5ec: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E5E8u, 0x62E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E5F0u;
label_62e5f0:
    // 0x62e5f0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x62e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x62e5f4: 0x4614a841  sub.s       $f1, $f21, $f20
    ctx->pc = 0x62e5f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
    // 0x62e5f8: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e5f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e5fc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e600: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x62e600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62e604: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x62e604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x62e608: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x62e608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x62e60c: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x62e60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x62e610: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x62e610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e614: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x62e614u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x62e618: 0x46160882  mul.s       $f2, $f1, $f22
    ctx->pc = 0x62e618u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[22]);
    // 0x62e61c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x62e61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x62e620: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x62e620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x62e624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x62e624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x62e628: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e62c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x62e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62e630: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x62e630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x62e634: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x62e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x62e638: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x62e638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e63c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62e63cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62e640: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x62e640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x62e644: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x62e644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e648: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x62e648u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x62e64c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x62e64cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_62e650:
    // 0x62e650: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62e650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62e654: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62e654u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62e658: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x62e658u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62e65c: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x62E65Cu;
    {
        const bool branch_taken_0x62e65c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E65Cu;
        // 0x62e660: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e65c) {
            ctx->pc = 0x62E590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e590;
        }
    }
    ctx->pc = 0x62E664u;
    // 0x62e664: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x62e664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62e668: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x62e668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62e66c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x62e66cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62e670: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x62e670u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62e674: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x62e674u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62e678: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62e67c: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x62e67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62e680: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x62e680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62e684: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x62e684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62e688: 0x3e00008  jr          $ra
    ctx->pc = 0x62E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62E68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E688u;
        // 0x62e68c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62E688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62E690u;
}

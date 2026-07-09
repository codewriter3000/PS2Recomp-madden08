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

// Function: FUN_004b4398
// Address: 0x4b4398 - 0x4b4610
void FUN_004b4398_0x4b4398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b4398_0x4b4398");
#endif

    switch (ctx->pc) {
        case 0x4b43e4u: goto label_4b43e4;
        case 0x4b441cu: goto label_4b441c;
        case 0x4b442cu: goto label_4b442c;
        case 0x4b4460u: goto label_4b4460;
        case 0x4b44a0u: goto label_4b44a0;
        case 0x4b44bcu: goto label_4b44bc;
        case 0x4b44ccu: goto label_4b44cc;
        case 0x4b44e8u: goto label_4b44e8;
        case 0x4b4504u: goto label_4b4504;
        case 0x4b4564u: goto label_4b4564;
        case 0x4b45a0u: goto label_4b45a0;
        case 0x4b45b0u: goto label_4b45b0;
        case 0x4b45e0u: goto label_4b45e0;
        default: break;
    }

    ctx->pc = 0x4b4398u;

    // 0x4b4398: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b4398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b439c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b43a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b43a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b43a4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b43a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b43a8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4b43a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b43b0: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4b43b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b43b4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b43b8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4b43b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43bc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4b43bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4b43c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4b43c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43c4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4b43c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4b43c8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4b43c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b43ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b43d0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4b43d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b43d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b43d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b43d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43dc: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B43DCu;
    SET_GPR_U32(ctx, 31, 0x4B43E4u);
    ctx->pc = 0x4B43E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B43DCu;
    // 0x4b43e0: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B43DCu, 0x4B43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B43E4u;
label_4b43e4:
    // 0x4b43e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4b43e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b43e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b43e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b43ec: 0x5222007d  beql        $s1, $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x4B43ECu;
    {
        const bool branch_taken_0x4b43ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b43ec) {
            ctx->pc = 0x4B43F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B43ECu;
            // 0x4b43f0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B45E4u;
            goto label_4b45e4;
        }
    }
    ctx->pc = 0x4B43F4u;
    // 0x4b43f4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B43F4u;
    {
        const bool branch_taken_0x4b43f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B43F4u;
        // 0x4b43f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b43f4) {
            ctx->pc = 0x4B440Cu;
            goto label_4b440c;
        }
    }
    ctx->pc = 0x4B43FCu;
    // 0x4b43fc: 0x12220031  beq         $s1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4B43FCu;
    {
        const bool branch_taken_0x4b43fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b43fc) {
            ctx->pc = 0x4B44C4u;
            goto label_4b44c4;
        }
    }
    ctx->pc = 0x4B4404u;
    // 0x4b4404: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4B4404u;
    {
        const bool branch_taken_0x4b4404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B4408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4404u;
        // 0x4b4408: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4404) {
            ctx->pc = 0x4B45E4u;
            goto label_4b45e4;
        }
    }
    ctx->pc = 0x4B440Cu;
label_4b440c:
    // 0x4b440c: 0x8e840324  lw          $a0, 0x324($s4)
    ctx->pc = 0x4b440cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    // 0x4b4410: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4b4410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4414: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B4414u;
    SET_GPR_U32(ctx, 31, 0x4B441Cu);
    ctx->pc = 0x4B4418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4414u;
    // 0x4b4418: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B4414u, 0x4B441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B441Cu;
label_4b441c:
    // 0x4b441c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b441cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4420: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4b4420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4424: 0xc12cf52  jal         func_4B3D48
    ctx->pc = 0x4B4424u;
    SET_GPR_U32(ctx, 31, 0x4B442Cu);
    ctx->pc = 0x4B4428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4424u;
    // 0x4b4428: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3D48u, 0x4B4424u, 0x4B442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B442Cu;
label_4b442c:
    // 0x4b442c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4b442cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4b4430: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x4b4430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x4b4434: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4b4434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4b4438: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b443c: 0x56620005  bnel        $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B443Cu;
    {
        const bool branch_taken_0x4b443c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b443c) {
            ctx->pc = 0x4B4440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B443Cu;
            // 0x4b4440: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4454u;
            goto label_4b4454;
        }
    }
    ctx->pc = 0x4B4444u;
    // 0x4b4444: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b4444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b4448: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b444c: 0x0  nop
    ctx->pc = 0x4b444cu;
    // NOP
    // 0x4b4450: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4b4450u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_4b4454:
    // 0x4b4454: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b4454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b4458: 0xc12cf22  jal         func_4B3C88
    ctx->pc = 0x4B4458u;
    SET_GPR_U32(ctx, 31, 0x4B4460u);
    ctx->pc = 0x4B445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4458u;
    // 0x4b445c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3C88u, 0x4B4458u, 0x4B4460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4460u;
label_4b4460:
    // 0x4b4460: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b4460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b4464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b4468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b4468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b446c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x4b446cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x4b4470: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b4470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b4474: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4b4474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4b4478: 0x114600  sll         $t0, $s1, 24
    ctx->pc = 0x4b4478u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x4b447c: 0x90470004  lbu         $a3, 0x4($v0)
    ctx->pc = 0x4b447cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b4480: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4b4480u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4b4484: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4b4484u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4488: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x4b4488u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b448c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4b448cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4b4490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b4490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4494: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b4494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4498: 0xc12ca3e  jal         func_4B28F8
    ctx->pc = 0x4B4498u;
    SET_GPR_U32(ctx, 31, 0x4B44A0u);
    ctx->pc = 0x4B449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4498u;
    // 0x4b449c: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B28F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B28F8u, 0x4B4498u, 0x4B44A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B44A0u;
label_4b44a0:
    // 0x4b44a0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x4b44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x4b44a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b44a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44a8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b44a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b44ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b44acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44b0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4b44b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44b4: 0xc12cf2e  jal         func_4B3CB8
    ctx->pc = 0x4B44B4u;
    SET_GPR_U32(ctx, 31, 0x4B44BCu);
    ctx->pc = 0x4B44B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44B4u;
    // 0x4b44b8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3CB8u, 0x4B44B4u, 0x4B44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B44BCu;
label_4b44bc:
    // 0x4b44bc: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4B44BCu;
    {
        const bool branch_taken_0x4b44bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B44BCu;
        // 0x4b44c0: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b44bc) {
            ctx->pc = 0x4B45E0u;
            goto label_4b45e0;
        }
    }
    ctx->pc = 0x4B44C4u;
label_4b44c4:
    // 0x4b44c4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B44C4u;
    SET_GPR_U32(ctx, 31, 0x4B44CCu);
    ctx->pc = 0x4B44C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44C4u;
    // 0x4b44c8: 0x8e840324  lw          $a0, 0x324($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B44C4u, 0x4B44CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B44CCu;
label_4b44cc:
    // 0x4b44cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b44ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b44d0: 0x54530044  bnel        $v0, $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x4B44D0u;
    {
        const bool branch_taken_0x4b44d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4b44d0) {
            ctx->pc = 0x4B44D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B44D0u;
            // 0x4b44d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B45E4u;
            goto label_4b45e4;
        }
    }
    ctx->pc = 0x4B44D8u;
    // 0x4b44d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b44d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44dc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4b44dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44e0: 0xc12cf52  jal         func_4B3D48
    ctx->pc = 0x4B44E0u;
    SET_GPR_U32(ctx, 31, 0x4B44E8u);
    ctx->pc = 0x4B44E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44E0u;
    // 0x4b44e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3D48u, 0x4B44E0u, 0x4B44E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B44E8u;
label_4b44e8:
    // 0x4b44e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b44e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44ec: 0x82020018  lb          $v0, 0x18($s0)
    ctx->pc = 0x4b44ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4b44f0: 0x5c400020  bgtzl       $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B44F0u;
    {
        const bool branch_taken_0x4b44f0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x4b44f0) {
            ctx->pc = 0x4B44F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B44F0u;
            // 0x4b44f4: 0x92030018  lbu         $v1, 0x18($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4574u;
            goto label_4b4574;
        }
    }
    ctx->pc = 0x4B44F8u;
    // 0x4b44f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b44f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b44fc: 0xc12cf22  jal         func_4B3C88
    ctx->pc = 0x4B44FCu;
    SET_GPR_U32(ctx, 31, 0x4B4504u);
    ctx->pc = 0x4B4500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B44FCu;
    // 0x4b4500: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3C88u, 0x4B44FCu, 0x4B4504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4504u;
label_4b4504:
    // 0x4b4504: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b4504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4508: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4b4508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b450c: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x4b450cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x4b4510: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4b4510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4b4514: 0x16430004  bne         $s2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B4514u;
    {
        const bool branch_taken_0x4b4514 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4514u;
        // 0x4b4518: 0x90470004  lbu         $a3, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b4514) {
            ctx->pc = 0x4B4528u;
            goto label_4b4528;
        }
    }
    ctx->pc = 0x4B451Cu;
    // 0x4b451c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4b451cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4b4520: 0x52220011  beql        $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4B4520u;
    {
        const bool branch_taken_0x4b4520 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b4520) {
            ctx->pc = 0x4B4524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4520u;
            // 0x4b4524: 0x82020018  lb          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B4568u;
            goto label_4b4568;
        }
    }
    ctx->pc = 0x4B4528u;
label_4b4528:
    // 0x4b4528: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4b4528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b452c: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x4b452cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x4b4530: 0xa2020018  sb          $v0, 0x18($s0)
    ctx->pc = 0x4b4530u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b4534: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4b4534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4b4538: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x4b4538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x4b453c: 0x114600  sll         $t0, $s1, 24
    ctx->pc = 0x4b453cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x4b4540: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4b4540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4b4544: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x4b4544u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x4b4548: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x4b4548u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b454c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b454cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4550: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b4550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4b4554: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b4554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4558: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x4b4558u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b455c: 0xc12ca82  jal         func_4B2A08
    ctx->pc = 0x4B455Cu;
    SET_GPR_U32(ctx, 31, 0x4B4564u);
    ctx->pc = 0x4B4560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B455Cu;
    // 0x4b4560: 0x2c0582d  daddu       $t3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2A08u, 0x4B455Cu, 0x4B4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B4564u;
label_4b4564:
    // 0x4b4564: 0x82020018  lb          $v0, 0x18($s0)
    ctx->pc = 0x4b4564u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_4b4568:
    // 0x4b4568: 0x58400013  blezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4B4568u;
    {
        const bool branch_taken_0x4b4568 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x4b4568) {
            ctx->pc = 0x4B456Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B4568u;
            // 0x4b456c: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B45B8u;
            goto label_4b45b8;
        }
    }
    ctx->pc = 0x4B4570u;
    // 0x4b4570: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x4b4570u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_4b4574:
    // 0x4b4574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b4574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b4578: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4b4578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4b457c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b457cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b4580: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4b4580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4b4584: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x4b4584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4b4588: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4b4588u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4b458c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x4b458cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4b4590: 0x0  nop
    ctx->pc = 0x4b4590u;
    // NOP
    // 0x4b4594: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x4b4594u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x4b4598: 0xc12cbc8  jal         func_4B2F20
    ctx->pc = 0x4B4598u;
    SET_GPR_U32(ctx, 31, 0x4B45A0u);
    ctx->pc = 0x4B459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B4598u;
    // 0x4b459c: 0xa2030018  sb          $v1, 0x18($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F20u, 0x4B4598u, 0x4B45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B45A0u;
label_4b45a0:
    // 0x4b45a0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4b45a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b45a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45a8: 0xc12cbce  jal         func_4B2F38
    ctx->pc = 0x4B45A8u;
    SET_GPR_U32(ctx, 31, 0x4B45B0u);
    ctx->pc = 0x4B45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B45A8u;
    // 0x4b45ac: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2F38u, 0x4B45A8u, 0x4B45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B45B0u;
label_4b45b0:
    // 0x4b45b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4B45B0u;
    {
        const bool branch_taken_0x4b45b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B45B0u;
        // 0x4b45b4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b45b0) {
            ctx->pc = 0x4B45CCu;
            goto label_4b45cc;
        }
    }
    ctx->pc = 0x4B45B8u;
label_4b45b8:
    // 0x4b45b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b45b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b45bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b45bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b45c0: 0x0  nop
    ctx->pc = 0x4b45c0u;
    // NOP
    // 0x4b45c4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4b45c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4b45c8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x4b45c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4b45cc:
    // 0x4b45cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4b45ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45d0: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x4b45d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4b45d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b45d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45d8: 0xc12cf2e  jal         func_4B3CB8
    ctx->pc = 0x4B45D8u;
    SET_GPR_U32(ctx, 31, 0x4B45E0u);
    ctx->pc = 0x4B45DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B45D8u;
    // 0x4b45dc: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3CB8u, 0x4B45D8u, 0x4B45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B45E0u;
label_4b45e0:
    // 0x4b45e0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b45e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4b45e4:
    // 0x4b45e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b45e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b45e8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b45e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b45ec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b45ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b45f0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b45f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b45f4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b45f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b45f8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b45f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b45fc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4b45fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b4600: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4b4600u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b4604: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b4604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b4608: 0x3e00008  jr          $ra
    ctx->pc = 0x4B4608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B4608u;
        // 0x4b460c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B4608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B4610u;
}

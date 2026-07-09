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

// Function: sub_0050E470
// Address: 0x50e470 - 0x50e580
void sub_0050E470_0x50e470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050E470_0x50e470");
#endif

    switch (ctx->pc) {
        case 0x50e4acu: goto label_50e4ac;
        case 0x50e4bcu: goto label_50e4bc;
        case 0x50e4d4u: goto label_50e4d4;
        case 0x50e4e8u: goto label_50e4e8;
        case 0x50e4f4u: goto label_50e4f4;
        case 0x50e50cu: goto label_50e50c;
        case 0x50e518u: goto label_50e518;
        case 0x50e52cu: goto label_50e52c;
        case 0x50e53cu: goto label_50e53c;
        default: break;
    }

    ctx->pc = 0x50e470u;

    // 0x50e470: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x50e470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x50e474: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x50e474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x50e478: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x50e478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x50e47c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50e47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e480: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x50e480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x50e484: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x50e484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e488: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x50e488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x50e48c: 0x26340150  addiu       $s4, $s1, 0x150
    ctx->pc = 0x50e48cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x50e490: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x50e490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x50e494: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x50e494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e498: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x50e498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x50e49c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x50e49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e4a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50e4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50e4a4: 0xc181888  jal         func_606220
    ctx->pc = 0x50E4A4u;
    SET_GPR_U32(ctx, 31, 0x50E4ACu);
    ctx->pc = 0x50E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E4A4u;
    // 0x50e4a8: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50E4A4u, 0x50E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E4ACu;
label_50e4ac:
    // 0x50e4ac: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x50E4ACu;
    {
        const bool branch_taken_0x50e4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50e4ac) {
            ctx->pc = 0x50E4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50E4ACu;
            // 0x50e4b0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50E550u;
            goto label_50e550;
        }
    }
    ctx->pc = 0x50E4B4u;
    // 0x50e4b4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50E4B4u;
    SET_GPR_U32(ctx, 31, 0x50E4BCu);
    ctx->pc = 0x50E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E4B4u;
    // 0x50e4b8: 0x26440404  addiu       $a0, $s2, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50E4B4u, 0x50E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E4BCu;
label_50e4bc:
    // 0x50e4bc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x50E4BCu;
    {
        const bool branch_taken_0x50e4bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E4BCu;
        // 0x50e4c0: 0x263301b0  addiu       $s3, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e4bc) {
            ctx->pc = 0x50E550u;
            goto label_50e550;
        }
    }
    ctx->pc = 0x50E4C4u;
    // 0x50e4c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50e4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e4c8: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x50e4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x50e4cc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50E4CCu;
    SET_GPR_U32(ctx, 31, 0x50E4D4u);
    ctx->pc = 0x50E4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E4CCu;
    // 0x50e4d0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50E4CCu, 0x50E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E4D4u;
label_50e4d4:
    // 0x50e4d4: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x50e4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x50e4d8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50e4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50e4dc: 0x36105554  ori         $s0, $s0, 0x5554
    ctx->pc = 0x50e4dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21844);
    // 0x50e4e0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50E4E0u;
    SET_GPR_U32(ctx, 31, 0x50E4E8u);
    ctx->pc = 0x50E4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E4E0u;
    // 0x50e4e4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50E4E0u, 0x50E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E4E8u;
label_50e4e8:
    // 0x50e4e8: 0x8e850024  lw          $a1, 0x24($s4)
    ctx->pc = 0x50e4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50e4ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E4ECu;
    SET_GPR_U32(ctx, 31, 0x50E4F4u);
    ctx->pc = 0x50E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E4ECu;
    // 0x50e4f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E4ECu, 0x50E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E4F4u;
label_50e4f4:
    // 0x50e4f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50e4f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e4f8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50E4F8u;
    {
        const bool branch_taken_0x50e4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E4F8u;
        // 0x50e4fc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e4f8) {
            ctx->pc = 0x50E554u;
            goto label_50e554;
        }
    }
    ctx->pc = 0x50E500u;
    // 0x50e500: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50e500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50e504: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50E504u;
    SET_GPR_U32(ctx, 31, 0x50E50Cu);
    ctx->pc = 0x50E508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E504u;
    // 0x50e508: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50E504u, 0x50E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E50Cu;
label_50e50c:
    // 0x50e50c: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x50e50cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50e510: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E510u;
    SET_GPR_U32(ctx, 31, 0x50E518u);
    ctx->pc = 0x50E514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E510u;
    // 0x50e514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E510u, 0x50E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E518u;
label_50e518:
    // 0x50e518: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50e518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e51c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50E51Cu;
    {
        const bool branch_taken_0x50e51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E51Cu;
        // 0x50e520: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e51c) {
            ctx->pc = 0x50E554u;
            goto label_50e554;
        }
    }
    ctx->pc = 0x50E524u;
    // 0x50e524: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x50E524u;
    SET_GPR_U32(ctx, 31, 0x50E52Cu);
    ctx->pc = 0x50E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E524u;
    // 0x50e528: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x50E524u, 0x50E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E52Cu;
label_50e52c:
    // 0x50e52c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x50e52cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x50e530: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50e530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e534: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x50E534u;
    SET_GPR_U32(ctx, 31, 0x50E53Cu);
    ctx->pc = 0x50E538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E534u;
    // 0x50e538: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x50E534u, 0x50E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E53Cu;
label_50e53c:
    // 0x50e53c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50e53cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e540: 0x0  nop
    ctx->pc = 0x50e540u;
    // NOP
    // 0x50e544: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x50E544u;
    {
        const bool branch_taken_0x50e544 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E544u;
        // 0x50e548: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e544) {
            ctx->pc = 0x50E554u;
            goto label_50e554;
        }
    }
    ctx->pc = 0x50E54Cu;
    // 0x50e54c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x50e54cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50e550:
    // 0x50e550: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x50e550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50e554:
    // 0x50e554: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x50e554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50e558: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x50e558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50e55c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x50e55cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50e560: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x50e560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50e564: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x50e564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50e568: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x50e568u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50e56c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50e56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50e570: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x50e570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50e574: 0x3e00008  jr          $ra
    ctx->pc = 0x50E574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E574u;
        // 0x50e578: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50E574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50E57Cu;
    // 0x50e57c: 0x0  nop
    ctx->pc = 0x50e57cu;
    // NOP
}

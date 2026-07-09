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

// Function: FUN_006b4538
// Address: 0x6b4538 - 0x6b4720
void FUN_006b4538_0x6b4538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b4538_0x6b4538");
#endif

    switch (ctx->pc) {
        case 0x6b45b4u: goto label_6b45b4;
        case 0x6b45c4u: goto label_6b45c4;
        case 0x6b45f8u: goto label_6b45f8;
        case 0x6b4614u: goto label_6b4614;
        case 0x6b4634u: goto label_6b4634;
        case 0x6b465cu: goto label_6b465c;
        case 0x6b467cu: goto label_6b467c;
        case 0x6b4694u: goto label_6b4694;
        case 0x6b46c4u: goto label_6b46c4;
        case 0x6b46f4u: goto label_6b46f4;
        default: break;
    }

    ctx->pc = 0x6b4538u;

    // 0x6b4538: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6b4538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6b453c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b453cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4540: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6b4540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6b4544: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b4544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b4548: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6b4548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6b454c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b454cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4550: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6b4550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6b4554: 0x114880  sll         $t1, $s1, 2
    ctx->pc = 0x6b4554u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b4558: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6b4558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6b455c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x6b455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x6b4560: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6b4560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6b4564: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6b4564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6b4568: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6b4568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6b456c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6b456cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4570: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6b4570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6b4574: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6b4574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4578: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6b4578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6b457c: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x6b457cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6b4580: 0x246d4b48  addiu       $t5, $v1, 0x4B48
    ctx->pc = 0x6b4580u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 19272));
    // 0x6b4584: 0x69aa0007  ldl         $t2, 0x7($t5)
    ctx->pc = 0x6b4584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6b4588: 0x6daa0000  ldr         $t2, 0x0($t5)
    ctx->pc = 0x6b4588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6b458c: 0x8dab0008  lw          $t3, 0x8($t5)
    ctx->pc = 0x6b458cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x6b4590: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x6b4590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4594: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x6b4594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4598: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x6b4598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x6b459c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6b459cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b45a0: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x6b45a0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6b45a4: 0x9043002b  lbu         $v1, 0x2B($v0)
    ctx->pc = 0x6b45a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x6b45a8: 0xa3880a  movz        $s1, $a1, $v1
    ctx->pc = 0x6b45a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x6b45ac: 0xc1ad12c  jal         func_6B44B0
    ctx->pc = 0x6B45ACu;
    SET_GPR_U32(ctx, 31, 0x6B45B4u);
    ctx->pc = 0x6B45B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B45ACu;
    // 0x6b45b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B44B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B44B0u, 0x6B45ACu, 0x6B45B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B45B4u;
label_6b45b4:
    // 0x6b45b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b45b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b45b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b45b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b45bc: 0xc1ad13e  jal         func_6B44F8
    ctx->pc = 0x6B45BCu;
    SET_GPR_U32(ctx, 31, 0x6B45C4u);
    ctx->pc = 0x6B45C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B45BCu;
    // 0x6b45c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B44F8u, 0x6B45BCu, 0x6B45C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B45C4u;
label_6b45c4:
    // 0x6b45c4: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b45c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b45c8: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x6b45c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b45cc: 0x26090001  addiu       $t1, $s0, 0x1
    ctx->pc = 0x6b45ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6b45d0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b45d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b45d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b45d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b45d8: 0x24a54b58  addiu       $a1, $a1, 0x4B58
    ctx->pc = 0x6b45d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19288));
    // 0x6b45dc: 0x94700028  lhu         $s0, 0x28($v1)
    ctx->pc = 0x6b45dcu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x6b45e0: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6b45e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6b45e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6b45e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b45e8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x6b45e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x6b45ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b45ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b45f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B45F0u;
    SET_GPR_U32(ctx, 31, 0x6B45F8u);
    ctx->pc = 0x6B45F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B45F0u;
    // 0x6b45f4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B45F0u, 0x6B45F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B45F8u;
label_6b45f8:
    // 0x6b45f8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b45f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b45fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b45fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4600: 0x24a54ba0  addiu       $a1, $a1, 0x4BA0
    ctx->pc = 0x6b4600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19360));
    // 0x6b4604: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6b4604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4608: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b4608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b460c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B460Cu;
    SET_GPR_U32(ctx, 31, 0x6B4614u);
    ctx->pc = 0x6B4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B460Cu;
    // 0x6b4610: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B460Cu, 0x6B4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4614u;
label_6b4614:
    // 0x6b4614: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4618: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b4618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b461c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b461cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b4620: 0x90642a78  lbu         $a0, 0x2A78($v1)
    ctx->pc = 0x6b4620u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b4624: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B4624u;
    {
        const bool branch_taken_0x6b4624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4624u;
        // 0x6b4628: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4624) {
            ctx->pc = 0x6B4684u;
            goto label_6b4684;
        }
    }
    ctx->pc = 0x6B462Cu;
    // 0x6b462c: 0xc1ad0be  jal         func_6B42F8
    ctx->pc = 0x6B462Cu;
    SET_GPR_U32(ctx, 31, 0x6B4634u);
    ctx->pc = 0x6B4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B462Cu;
    // 0x6b4630: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B42F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B42F8u, 0x6B462Cu, 0x6B4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4634u;
label_6b4634:
    // 0x6b4634: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x6b4634u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b4638: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b4638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b463c: 0x16a40009  bne         $s5, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B463Cu;
    {
        const bool branch_taken_0x6b463c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 4));
        ctx->pc = 0x6B4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B463Cu;
        // 0x6b4640: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b463c) {
            ctx->pc = 0x6B4664u;
            goto label_6b4664;
        }
    }
    ctx->pc = 0x6B4644u;
    // 0x6b4644: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b4644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b4648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b4648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b464c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x6b464cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x6b4650: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6b4650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4654: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6B4654u;
    SET_GPR_U32(ctx, 31, 0x6B465Cu);
    ctx->pc = 0x6B4658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4654u;
    // 0x6b4658: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6B4654u, 0x6B465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B465Cu;
label_6b465c:
    // 0x6b465c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B465Cu;
    {
        const bool branch_taken_0x6b465c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B465Cu;
        // 0x6b4660: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b465c) {
            ctx->pc = 0x6B4674u;
            goto label_6b4674;
        }
    }
    ctx->pc = 0x6B4664u;
label_6b4664:
    // 0x6b4664: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b4664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b4668: 0x90439068  lbu         $v1, -0x6F98($v0)
    ctx->pc = 0x6b4668u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x909068u));
    // 0x6b466c: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6b466cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b4670: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b4670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6b4674:
    // 0x6b4674: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x6B4674u;
    SET_GPR_U32(ctx, 31, 0x6B467Cu);
    ctx->pc = 0x6B4678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4674u;
    // 0x6b4678: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x6B4674u, 0x6B467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B467Cu;
label_6b467c:
    // 0x6b467c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B467Cu;
    {
        const bool branch_taken_0x6b467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B467Cu;
        // 0x6b4680: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b467c) {
            ctx->pc = 0x6B4698u;
            goto label_6b4698;
        }
    }
    ctx->pc = 0x6B4684u;
label_6b4684:
    // 0x6b4684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b4684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4688: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6b4688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b468c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6B468Cu;
    SET_GPR_U32(ctx, 31, 0x6B4694u);
    ctx->pc = 0x6B4690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B468Cu;
    // 0x6b4690: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6B468Cu, 0x6B4694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4694u;
label_6b4694:
    // 0x6b4694: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x6b4694u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_6b4698:
    // 0x6b4698: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x6b4698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6b469c: 0x5443000b  bnel        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6B469Cu;
    {
        const bool branch_taken_0x6b469c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6b469c) {
            ctx->pc = 0x6B46A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B469Cu;
            // 0x6b46a0: 0x82420004  lb          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B46CCu;
            goto label_6b46cc;
        }
    }
    ctx->pc = 0x6B46A4u;
    // 0x6b46a4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b46a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b46a8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b46a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b46ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b46acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b46b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6b46b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b46b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b46b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b46b8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b46b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b46bc: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x6B46BCu;
    SET_GPR_U32(ctx, 31, 0x6B46C4u);
    ctx->pc = 0x6B46C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B46BCu;
    // 0x6b46c0: 0x90462a78  lbu         $a2, 0x2A78($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x6B46BCu, 0x6B46C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B46C4u;
label_6b46c4:
    // 0x6b46c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B46C4u;
    {
        const bool branch_taken_0x6b46c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B46C4u;
        // 0x6b46c8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b46c4) {
            ctx->pc = 0x6B46F8u;
            goto label_6b46f8;
        }
    }
    ctx->pc = 0x6B46CCu;
label_6b46cc:
    // 0x6b46cc: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6B46CCu;
    {
        const bool branch_taken_0x6b46cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B46CCu;
        // 0x6b46d0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b46cc) {
            ctx->pc = 0x6B46F8u;
            goto label_6b46f8;
        }
    }
    ctx->pc = 0x6B46D4u;
    // 0x6b46d4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b46d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b46d8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b46d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b46dc: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x6b46dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6b46e0: 0x2685fffc  addiu       $a1, $s4, -0x4
    ctx->pc = 0x6b46e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967292));
    // 0x6b46e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b46e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b46e8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b46e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b46ec: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x6B46ECu;
    SET_GPR_U32(ctx, 31, 0x6B46F4u);
    ctx->pc = 0x6B46F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B46ECu;
    // 0x6b46f0: 0x90462a78  lbu         $a2, 0x2A78($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x6B46ECu, 0x6B46F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B46F4u;
label_6b46f4:
    // 0x6b46f4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x6b46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_6b46f8:
    // 0x6b46f8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6b46f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6b46fc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6b46fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b4700: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6b4700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b4704: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6b4704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b4708: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6b4708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b470c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6b470cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b4710: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6b4710u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b4714: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6b4714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b4718: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4718u;
        // 0x6b471c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4720u;
}

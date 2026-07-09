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

// Function: sub_006C44F8
// Address: 0x6c44f8 - 0x6c4728
void sub_006C44F8_0x6c44f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C44F8_0x6c44f8");
#endif

    switch (ctx->pc) {
        case 0x6c4548u: goto label_6c4548;
        case 0x6c4590u: goto label_6c4590;
        case 0x6c45a0u: goto label_6c45a0;
        case 0x6c45c0u: goto label_6c45c0;
        case 0x6c45ecu: goto label_6c45ec;
        case 0x6c45fcu: goto label_6c45fc;
        case 0x6c4618u: goto label_6c4618;
        case 0x6c4644u: goto label_6c4644;
        case 0x6c4660u: goto label_6c4660;
        case 0x6c469cu: goto label_6c469c;
        case 0x6c46b8u: goto label_6c46b8;
        case 0x6c46d4u: goto label_6c46d4;
        case 0x6c46fcu: goto label_6c46fc;
        default: break;
    }

    ctx->pc = 0x6c44f8u;

    // 0x6c44f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6c44f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6c44fc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6c44fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6c4500: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6c4500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6c4504: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6c4504u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4508: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6c4508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6c450c: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x6c450cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6c4510: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6c4510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6c4514: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c4514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4518: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6c4518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6c451c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6c451cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4520: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6c4520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6c4524: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c4524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c4528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c452c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x6c452cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4530: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x6c4530u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x6c4534: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6c4534u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4538: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x6c4538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c453c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4540: 0xc1b0bce  jal         func_6C2F38
    ctx->pc = 0x6C4540u;
    SET_GPR_U32(ctx, 31, 0x6C4548u);
    ctx->pc = 0x6C4544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4540u;
    // 0x6c4544: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2F38u, 0x6C4540u, 0x6C4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4548u;
label_6c4548:
    // 0x6c4548: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x6c4548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x6c454c: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x6c454cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6c4550: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x6C4550u;
    {
        const bool branch_taken_0x6c4550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4550u;
        // 0x6c4554: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4550) {
            ctx->pc = 0x6C46DCu;
            goto label_6c46dc;
        }
    }
    ctx->pc = 0x6C4558u;
    // 0x6c4558: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c4558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c455c: 0x244262c0  addiu       $v0, $v0, 0x62C0
    ctx->pc = 0x6c455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25280));
    // 0x6c4560: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c4560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c4564: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c4564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c4568: 0x800008  jr          $a0
    ctx->pc = 0x6C4568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C4570u: goto label_6c4570;
            case 0x6C45A0u: goto label_6c45a0;
            case 0x6C45C8u: goto label_6c45c8;
            case 0x6C4620u: goto label_6c4620;
            case 0x6C4678u: goto label_6c4678;
            case 0x6C46DCu: goto label_6c46dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C4568u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C4570u;
label_6c4570:
    // 0x6c4570: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c4570u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c4574: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c4574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4578: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c4578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c457c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c457cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4580: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6c4580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6c4584: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c4584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c4588: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4588u;
    SET_GPR_U32(ctx, 31, 0x6C4590u);
    ctx->pc = 0x6C458Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4588u;
    // 0x6c458c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4588u, 0x6C4590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4590u;
label_6c4590:
    // 0x6c4590: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c4590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4594: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c4594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4598: 0xc1b0c36  jal         func_6C30D8
    ctx->pc = 0x6C4598u;
    SET_GPR_U32(ctx, 31, 0x6C45A0u);
    ctx->pc = 0x6C459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4598u;
    // 0x6c459c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C30D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C30D8u, 0x6C4598u, 0x6C45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C45A0u;
label_6c45a0:
    // 0x6c45a0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c45a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c45a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c45a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c45a8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c45a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c45ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c45acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c45b0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6c45b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6c45b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c45b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c45b8: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C45B8u;
    SET_GPR_U32(ctx, 31, 0x6C45C0u);
    ctx->pc = 0x6C45BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C45B8u;
    // 0x6c45bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C45B8u, 0x6C45C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C45C0u;
label_6c45c0:
    // 0x6c45c0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6C45C0u;
    {
        const bool branch_taken_0x6c45c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C45C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C45C0u;
        // 0x6c45c4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c45c0) {
            ctx->pc = 0x6C4700u;
            goto label_6c4700;
        }
    }
    ctx->pc = 0x6C45C8u;
label_6c45c8:
    // 0x6c45c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6c45c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6c45cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c45ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c45d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c45d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c45d4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c45d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c45d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c45d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c45dc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c45dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c45e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c45e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c45e4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C45E4u;
    SET_GPR_U32(ctx, 31, 0x6C45ECu);
    ctx->pc = 0x6C45E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C45E4u;
    // 0x6c45e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C45E4u, 0x6C45ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C45ECu;
label_6c45ec:
    // 0x6c45ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c45ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c45f0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c45f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c45f4: 0xc1b0c4c  jal         func_6C3130
    ctx->pc = 0x6C45F4u;
    SET_GPR_U32(ctx, 31, 0x6C45FCu);
    ctx->pc = 0x6C45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C45F4u;
    // 0x6c45f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3130u, 0x6C45F4u, 0x6C45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C45FCu;
label_6c45fc:
    // 0x6c45fc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c45fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c4600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c4600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4604: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c4604u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c4608: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c4608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c460c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c460cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4610: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4610u;
    SET_GPR_U32(ctx, 31, 0x6C4618u);
    ctx->pc = 0x6C4614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4610u;
    // 0x6c4614: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4610u, 0x6C4618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4618u;
label_6c4618:
    // 0x6c4618: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6C4618u;
    {
        const bool branch_taken_0x6c4618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4618u;
        // 0x6c461c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4618) {
            ctx->pc = 0x6C4700u;
            goto label_6c4700;
        }
    }
    ctx->pc = 0x6C4620u;
label_6c4620:
    // 0x6c4620: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6c4620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6c4624: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c4624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c4628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c4628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c462c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c462cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c4630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4634: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x6c4634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x6c4638: 0x240800df  addiu       $t0, $zero, 0xDF
    ctx->pc = 0x6c4638u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x6c463c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C463Cu;
    SET_GPR_U32(ctx, 31, 0x6C4644u);
    ctx->pc = 0x6C4640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C463Cu;
    // 0x6c4640: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C463Cu, 0x6C4644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4644u;
label_6c4644:
    // 0x6c4644: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c4644u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c4648: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c4648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c464c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c464cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c4650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4654: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x6c4654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x6c4658: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4658u;
    SET_GPR_U32(ctx, 31, 0x6C4660u);
    ctx->pc = 0x6C465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4658u;
    // 0x6c465c: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4658u, 0x6C4660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C4660u;
label_6c4660:
    // 0x6c4660: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6c4660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6c4664: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c4664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c4668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c4668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c466c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c466cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4670: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6C4670u;
    {
        const bool branch_taken_0x6c4670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C4670u;
        // 0x6c4674: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c4670) {
            ctx->pc = 0x6C46C8u;
            goto label_6c46c8;
        }
    }
    ctx->pc = 0x6C4678u;
label_6c4678:
    // 0x6c4678: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6c4678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6c467c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c467cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c4680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c4680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4684: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c4684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c4688: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c4688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c468c: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x6c468cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x6c4690: 0x240800df  addiu       $t0, $zero, 0xDF
    ctx->pc = 0x6c4690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x6c4694: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C4694u;
    SET_GPR_U32(ctx, 31, 0x6C469Cu);
    ctx->pc = 0x6C4698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C4694u;
    // 0x6c4698: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C4694u, 0x6C469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C469Cu;
label_6c469c:
    // 0x6c469c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c469cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c46a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c46a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46a8: 0x240700f0  addiu       $a3, $zero, 0xF0
    ctx->pc = 0x6c46a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x6c46ac: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x6c46acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6c46b0: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C46B0u;
    SET_GPR_U32(ctx, 31, 0x6C46B8u);
    ctx->pc = 0x6C46B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C46B0u;
    // 0x6c46b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C46B0u, 0x6C46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C46B8u;
label_6c46b8:
    // 0x6c46b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c46b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c46bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46c0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c46c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c46c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_6c46c8:
    // 0x6c46c8: 0x240700e0  addiu       $a3, $zero, 0xE0
    ctx->pc = 0x6c46c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x6c46cc: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C46CCu;
    SET_GPR_U32(ctx, 31, 0x6C46D4u);
    ctx->pc = 0x6C46D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C46CCu;
    // 0x6c46d0: 0x240800ef  addiu       $t0, $zero, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C46CCu, 0x6C46D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C46D4u;
label_6c46d4:
    // 0x6c46d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C46D4u;
    {
        const bool branch_taken_0x6c46d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C46D4u;
        // 0x6c46d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c46d4) {
            ctx->pc = 0x6C4700u;
            goto label_6c4700;
        }
    }
    ctx->pc = 0x6C46DCu;
label_6c46dc:
    // 0x6c46dc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c46dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c46e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c46e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46e4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c46e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c46e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c46e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c46ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6c46ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6c46f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c46f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c46f4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C46F4u;
    SET_GPR_U32(ctx, 31, 0x6C46FCu);
    ctx->pc = 0x6C46F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C46F4u;
    // 0x6c46f8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C46F4u, 0x6C46FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C46FCu;
label_6c46fc:
    // 0x6c46fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6c46fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6c4700:
    // 0x6c4700: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6c4700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c4704: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6c4704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c4708: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6c4708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c470c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6c470cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c4710: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6c4710u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c4714: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c4714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c4718: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x6c4718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c471c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C471Cu;
        // 0x6c4720: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C471Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C4724u;
    // 0x6c4724: 0x0  nop
    ctx->pc = 0x6c4724u;
    // NOP
}

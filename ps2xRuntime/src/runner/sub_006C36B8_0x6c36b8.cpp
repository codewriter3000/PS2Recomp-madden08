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

// Function: sub_006C36B8
// Address: 0x6c36b8 - 0x6c3950
void sub_006C36B8_0x6c36b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C36B8_0x6c36b8");
#endif

    switch (ctx->pc) {
        case 0x6c371cu: goto label_6c371c;
        case 0x6c3734u: goto label_6c3734;
        case 0x6c379cu: goto label_6c379c;
        case 0x6c37acu: goto label_6c37ac;
        case 0x6c37ecu: goto label_6c37ec;
        case 0x6c37fcu: goto label_6c37fc;
        case 0x6c3828u: goto label_6c3828;
        case 0x6c384cu: goto label_6c384c;
        case 0x6c387cu: goto label_6c387c;
        case 0x6c38a4u: goto label_6c38a4;
        case 0x6c38d0u: goto label_6c38d0;
        case 0x6c38ecu: goto label_6c38ec;
        case 0x6c38fcu: goto label_6c38fc;
        case 0x6c3918u: goto label_6c3918;
        default: break;
    }

    ctx->pc = 0x6c36b8u;

    // 0x6c36b8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6c36b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6c36bc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6c36bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6c36c0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6c36c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6c36c4: 0x8fb700d0  lw          $s7, 0xD0($sp)
    ctx->pc = 0x6c36c4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c36c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c36c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c36cc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6c36ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6c36d0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6c36d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6c36d4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6c36d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c36d8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6c36d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6c36dc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6c36dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c36e0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6c36e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6c36e4: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x6c36e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c36e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6c36e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6c36ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6c36ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c36f0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6c36f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6c36f4: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x6c36f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c36f8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6c36f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6c36fc: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x6c36fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3700: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x6c3700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x6c3704: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x6c3704u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3708: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c3708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c370c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c370cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3710: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c3710u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6c3714: 0xc150df6  jal         func_5437D8
    ctx->pc = 0x6C3714u;
    SET_GPR_U32(ctx, 31, 0x6C371Cu);
    ctx->pc = 0x6C3718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3714u;
    // 0x6c3718: 0x93b500c8  lbu         $s5, 0xC8($sp) (Delay Slot)
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437D8u, 0x6C3714u, 0x6C371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C371Cu;
label_6c371c:
    // 0x6c371c: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x6c371cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6c3720: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c3720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3724: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6c3724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c3728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c372c: 0xc1b0a9e  jal         func_6C2A78
    ctx->pc = 0x6C372Cu;
    SET_GPR_U32(ctx, 31, 0x6C3734u);
    ctx->pc = 0x6C3730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C372Cu;
    // 0x6c3730: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2A78u, 0x6C372Cu, 0x6C3734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3734u;
label_6c3734:
    // 0x6c3734: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c3734u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3738: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6c3738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6c373c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x6C373Cu;
    {
        const bool branch_taken_0x6c373c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C373Cu;
        // 0x6c3740: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c373c) {
            ctx->pc = 0x6C3814u;
            goto label_6c3814;
        }
    }
    ctx->pc = 0x6C3744u;
    // 0x6c3744: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C3744u;
    {
        const bool branch_taken_0x6c3744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3744u;
        // 0x6c3748: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3744) {
            ctx->pc = 0x6C375Cu;
            goto label_6c375c;
        }
    }
    ctx->pc = 0x6C374Cu;
    // 0x6c374c: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x6C374Cu;
    {
        const bool branch_taken_0x6c374c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C374Cu;
        // 0x6c3750: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c374c) {
            ctx->pc = 0x6C3828u;
            goto label_6c3828;
        }
    }
    ctx->pc = 0x6C3754u;
    // 0x6c3754: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6C3754u;
    {
        const bool branch_taken_0x6c3754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c3754) {
            ctx->pc = 0x6C3854u;
            goto label_6c3854;
        }
    }
    ctx->pc = 0x6C375Cu;
label_6c375c:
    // 0x6c375c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C375Cu;
    {
        const bool branch_taken_0x6c375c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C375Cu;
        // 0x6c3760: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c375c) {
            ctx->pc = 0x6C3774u;
            goto label_6c3774;
        }
    }
    ctx->pc = 0x6C3764u;
    // 0x6c3764: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C3764u;
    {
        const bool branch_taken_0x6c3764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3764u;
        // 0x6c3768: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3764) {
            ctx->pc = 0x6C37C4u;
            goto label_6c37c4;
        }
    }
    ctx->pc = 0x6C376Cu;
    // 0x6c376c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6C376Cu;
    {
        const bool branch_taken_0x6c376c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c376c) {
            ctx->pc = 0x6C3854u;
            goto label_6c3854;
        }
    }
    ctx->pc = 0x6C3774u;
label_6c3774:
    // 0x6c3774: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3778: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3778u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c377c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c377cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3784: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c3784u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3788: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c3788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c378c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c378cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3790: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3790u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3794: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3794u;
    SET_GPR_U32(ctx, 31, 0x6C379Cu);
    ctx->pc = 0x6C3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3794u;
    // 0x6c3798: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3794u, 0x6C379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C379Cu;
label_6c379c:
    // 0x6c379c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c379cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c37a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c37a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c37a4: 0xc1b0af8  jal         func_6C2BE0
    ctx->pc = 0x6C37A4u;
    SET_GPR_U32(ctx, 31, 0x6C37ACu);
    ctx->pc = 0x6C37A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C37A4u;
    // 0x6c37a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2BE0u, 0x6C37A4u, 0x6C37ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C37ACu;
label_6c37ac:
    // 0x6c37ac: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c37acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c37b0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c37b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c37b4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c37b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c37b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c37b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c37bc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6C37BCu;
    {
        const bool branch_taken_0x6c37bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C37BCu;
        // 0x6c37c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c37bc) {
            ctx->pc = 0x6C3844u;
            goto label_6c3844;
        }
    }
    ctx->pc = 0x6C37C4u;
label_6c37c4:
    // 0x6c37c4: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c37c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c37c8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c37c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c37cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c37ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c37d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c37d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c37d4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c37d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c37d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c37d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c37dc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c37dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c37e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c37e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c37e4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C37E4u;
    SET_GPR_U32(ctx, 31, 0x6C37ECu);
    ctx->pc = 0x6C37E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C37E4u;
    // 0x6c37e8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C37E4u, 0x6C37ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C37ECu;
label_6c37ec:
    // 0x6c37ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c37ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c37f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6c37f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c37f4: 0xc1b0af8  jal         func_6C2BE0
    ctx->pc = 0x6C37F4u;
    SET_GPR_U32(ctx, 31, 0x6C37FCu);
    ctx->pc = 0x6C37F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C37F4u;
    // 0x6c37f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2BE0u, 0x6C37F4u, 0x6C37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C37FCu;
label_6c37fc:
    // 0x6c37fc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c37fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3800: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3800u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3804: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x6c3804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c3808: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c380c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6C380Cu;
    {
        const bool branch_taken_0x6c380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C380Cu;
        // 0x6c3810: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c380c) {
            ctx->pc = 0x6C3844u;
            goto label_6c3844;
        }
    }
    ctx->pc = 0x6C3814u;
label_6c3814:
    // 0x6c3814: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c3814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c3818: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6c3818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c381c: 0x55280a  movz        $a1, $v0, $s5
    ctx->pc = 0x6c381cu;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x6c3820: 0xc150df6  jal         func_5437D8
    ctx->pc = 0x6C3820u;
    SET_GPR_U32(ctx, 31, 0x6C3828u);
    ctx->pc = 0x6C3824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3820u;
    // 0x6c3824: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5437D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5437D8u, 0x6C3820u, 0x6C3828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3828u;
label_6c3828:
    // 0x6c3828: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c3828u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c382c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c382cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3830: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3830u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3838: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c383c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c383cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3840: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_6c3844:
    // 0x6c3844: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3844u;
    SET_GPR_U32(ctx, 31, 0x6C384Cu);
    ctx->pc = 0x6C3848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3844u;
    // 0x6c3848: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3844u, 0x6C384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C384Cu;
label_6c384c:
    // 0x6c384c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6C384Cu;
    {
        const bool branch_taken_0x6c384c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C384Cu;
        // 0x6c3850: 0x2a620003  slti        $v0, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c384c) {
            ctx->pc = 0x6C38A8u;
            goto label_6c38a8;
        }
    }
    ctx->pc = 0x6C3854u;
label_6c3854:
    // 0x6c3854: 0x1662000b  bne         $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C3854u;
    {
        const bool branch_taken_0x6c3854 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3854u;
        // 0x6c3858: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3854) {
            ctx->pc = 0x6C3884u;
            goto label_6c3884;
        }
    }
    ctx->pc = 0x6C385Cu;
    // 0x6c385c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6c385cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3860: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3864: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6c3864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3868: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c386c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c386cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3870: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c3874: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3874u;
    SET_GPR_U32(ctx, 31, 0x6C387Cu);
    ctx->pc = 0x6C3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3874u;
    // 0x6c3878: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3874u, 0x6C387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C387Cu;
label_6c387c:
    // 0x6c387c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C387Cu;
    {
        const bool branch_taken_0x6c387c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C387Cu;
        // 0x6c3880: 0x2a620003  slti        $v0, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c387c) {
            ctx->pc = 0x6C38A8u;
            goto label_6c38a8;
        }
    }
    ctx->pc = 0x6C3884u;
label_6c3884:
    // 0x6c3884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c3884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3888: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3888u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c388c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c388cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3890: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c3890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c3894: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c3894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c3898: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c3898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c389c: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C389Cu;
    SET_GPR_U32(ctx, 31, 0x6C38A4u);
    ctx->pc = 0x6C38A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C389Cu;
    // 0x6c38a0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C389Cu, 0x6C38A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C38A4u;
label_6c38a4:
    // 0x6c38a4: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x6c38a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
label_6c38a8:
    // 0x6c38a8: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x6C38A8u;
    {
        const bool branch_taken_0x6c38a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c38a8) {
            ctx->pc = 0x6C38ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C38A8u;
            // 0x6c38ac: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C391Cu;
            goto label_6c391c;
        }
    }
    ctx->pc = 0x6C38B0u;
    // 0x6c38b0: 0x1a600019  blez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x6C38B0u;
    {
        const bool branch_taken_0x6c38b0 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x6C38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C38B0u;
        // 0x6c38b4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c38b0) {
            ctx->pc = 0x6C3918u;
            goto label_6c3918;
        }
    }
    ctx->pc = 0x6C38B8u;
    // 0x6c38b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c38b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c38bc: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x6c38bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x6c38c0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6c38c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6c38c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c38c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c38c8: 0xc1b0b0e  jal         func_6C2C38
    ctx->pc = 0x6C38C8u;
    SET_GPR_U32(ctx, 31, 0x6C38D0u);
    ctx->pc = 0x6C38CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C38C8u;
    // 0x6c38cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C38u, 0x6C38C8u, 0x6C38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C38D0u;
label_6c38d0:
    // 0x6c38d0: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c38d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c38d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c38d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c38d8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c38d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c38dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c38dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c38e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c38e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c38e4: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C38E4u;
    SET_GPR_U32(ctx, 31, 0x6C38ECu);
    ctx->pc = 0x6C38E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C38E4u;
    // 0x6c38e8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C38E4u, 0x6C38ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C38ECu;
label_6c38ec:
    // 0x6c38ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c38ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c38f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c38f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c38f4: 0xc1b0b1e  jal         func_6C2C78
    ctx->pc = 0x6C38F4u;
    SET_GPR_U32(ctx, 31, 0x6C38FCu);
    ctx->pc = 0x6C38F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C38F4u;
    // 0x6c38f8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C78u, 0x6C38F4u, 0x6C38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C38FCu;
label_6c38fc:
    // 0x6c38fc: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c38fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3900: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6c3900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3904: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3904u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3908: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6c3908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c390c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6c390cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c3910: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3910u;
    SET_GPR_U32(ctx, 31, 0x6C3918u);
    ctx->pc = 0x6C3914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3910u;
    // 0x6c3914: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3910u, 0x6C3918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3918u;
label_6c3918:
    // 0x6c3918: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6c3918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6c391c:
    // 0x6c391c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6c391cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c3920: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6c3920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c3924: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6c3924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c3928: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6c3928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c392c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6c392cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c3930: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6c3930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c3934: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6c3934u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c3938: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6c3938u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c393c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c393cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c3940: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c3940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c3944: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C3948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3944u;
        // 0x6c3948: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C394Cu;
    // 0x6c394c: 0x0  nop
    ctx->pc = 0x6c394cu;
    // NOP
}

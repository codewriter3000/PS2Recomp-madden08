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

// Function: sub_002362E0
// Address: 0x2362e0 - 0x236480
void sub_002362E0_0x2362e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002362E0_0x2362e0");
#endif

    switch (ctx->pc) {
        case 0x236320u: goto label_236320;
        case 0x23633cu: goto label_23633c;
        case 0x23634cu: goto label_23634c;
        case 0x236388u: goto label_236388;
        case 0x2363e0u: goto label_2363e0;
        case 0x2363f0u: goto label_2363f0;
        case 0x23640cu: goto label_23640c;
        case 0x236418u: goto label_236418;
        case 0x236428u: goto label_236428;
        default: break;
    }

    ctx->pc = 0x2362e0u;

    // 0x2362e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2362e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2362e4: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x2362e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2362e8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2362e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2362ec: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2362ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2362f0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2362f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2362f4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2362f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2362f8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2362f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2362fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2362fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236300: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x236300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x236304: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x236304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x236308: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x236308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x23630c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x23630cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236310: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x236310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x236314: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x236314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x236318: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x236318u;
    SET_GPR_U32(ctx, 31, 0x236320u);
    ctx->pc = 0x23631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236318u;
    // 0x23631c: 0x140a82d  daddu       $s5, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x236318u, 0x236320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236320u;
label_236320:
    // 0x236320: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x236320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236324: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x236324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x236328: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x236328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23632c: 0x12220040  beq         $s1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x23632Cu;
    {
        const bool branch_taken_0x23632c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x236330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23632Cu;
        // 0x236330: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23632c) {
            ctx->pc = 0x236430u;
            goto label_236430;
        }
    }
    ctx->pc = 0x236334u;
    // 0x236334: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x236334u;
    SET_GPR_U32(ctx, 31, 0x23633Cu);
    ctx->pc = 0x236338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236334u;
    // 0x236338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x236334u, 0x23633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23633Cu;
label_23633c:
    // 0x23633c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23633cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236340: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x236340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236344: 0xc11cf56  jal         func_473D58
    ctx->pc = 0x236344u;
    SET_GPR_U32(ctx, 31, 0x23634Cu);
    ctx->pc = 0x236348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236344u;
    // 0x236348: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D58u, 0x236344u, 0x23634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23634Cu;
label_23634c:
    // 0x23634c: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x23634cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x236350: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x236350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x236354: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x236354u;
    {
        const bool branch_taken_0x236354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x236358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236354u;
        // 0x236358: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236354) {
            ctx->pc = 0x2363F8u;
            goto label_2363f8;
        }
    }
    ctx->pc = 0x23635Cu;
    // 0x23635c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23635cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x236360: 0x24429920  addiu       $v0, $v0, -0x66E0
    ctx->pc = 0x236360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940960));
    // 0x236364: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x236364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x236368: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x236368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23636c: 0x800008  jr          $a0
    ctx->pc = 0x23636Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x236374u: goto label_236374;
            case 0x236390u: goto label_236390;
            case 0x2363F8u: goto label_2363f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23636Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x236374u;
label_236374:
    // 0x236374: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x236374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x236378: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x236378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23637c: 0x24a5b4a8  addiu       $a1, $a1, -0x4B58
    ctx->pc = 0x23637cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948008));
    // 0x236380: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x236380u;
    SET_GPR_U32(ctx, 31, 0x236388u);
    ctx->pc = 0x236384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236380u;
    // 0x236384: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x236380u, 0x236388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236388u;
label_236388:
    // 0x236388: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x236388u;
    {
        const bool branch_taken_0x236388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236388u;
        // 0x23638c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236388) {
            ctx->pc = 0x236410u;
            goto label_236410;
        }
    }
    ctx->pc = 0x236390u;
label_236390:
    // 0x236390: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x236390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x236394: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x236394u;
    {
        const bool branch_taken_0x236394 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x236398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236394u;
        // 0x236398: 0x2453b4b0  addiu       $s3, $v0, -0x4B50 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236394) {
            ctx->pc = 0x2363B0u;
            goto label_2363b0;
        }
    }
    ctx->pc = 0x23639Cu;
    // 0x23639c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x23639cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2363a0: 0x0  nop
    ctx->pc = 0x2363a0u;
    // NOP
    // 0x2363a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2363a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2363a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2363A8u;
    {
        const bool branch_taken_0x2363a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2363a8) {
            ctx->pc = 0x2363CCu;
            goto label_2363cc;
        }
    }
    ctx->pc = 0x2363B0u;
label_2363b0:
    // 0x2363b0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x2363b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x2363b4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x2363b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2363b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2363b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2363bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2363bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2363c0: 0x0  nop
    ctx->pc = 0x2363c0u;
    // NOP
    // 0x2363c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2363c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2363c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2363c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2363cc:
    // 0x2363cc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x2363ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x2363d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x2363d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x2363d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2363d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2363d8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2363D8u;
    SET_GPR_U32(ctx, 31, 0x2363E0u);
    ctx->pc = 0x2363DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2363D8u;
    // 0x2363dc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2363D8u, 0x2363E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363E0u;
label_2363e0:
    // 0x2363e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2363e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2363e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2363e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2363e8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2363E8u;
    SET_GPR_U32(ctx, 31, 0x2363F0u);
    ctx->pc = 0x2363ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2363E8u;
    // 0x2363ec: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2363E8u, 0x2363F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2363F0u;
label_2363f0:
    // 0x2363f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2363F0u;
    {
        const bool branch_taken_0x2363f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2363F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363F0u;
        // 0x2363f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2363f0) {
            ctx->pc = 0x236410u;
            goto label_236410;
        }
    }
    ctx->pc = 0x2363F8u;
label_2363f8:
    // 0x2363f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2363f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2363fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2363fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236400: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x236400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x236404: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x236404u;
    SET_GPR_U32(ctx, 31, 0x23640Cu);
    ctx->pc = 0x236408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236404u;
    // 0x236408: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x236404u, 0x23640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23640Cu;
label_23640c:
    // 0x23640c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23640cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_236410:
    // 0x236410: 0xc11cfd4  jal         func_473F50
    ctx->pc = 0x236410u;
    SET_GPR_U32(ctx, 31, 0x236418u);
    ctx->pc = 0x236414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236410u;
    // 0x236414: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473F50u, 0x236410u, 0x236418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236418u;
label_236418:
    // 0x236418: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x236418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23641c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x23641cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236420: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x236420u;
    SET_GPR_U32(ctx, 31, 0x236428u);
    ctx->pc = 0x236424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236420u;
    // 0x236424: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x236420u, 0x236428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236428u;
label_236428:
    // 0x236428: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x236428u;
    {
        const bool branch_taken_0x236428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236428u;
        // 0x23642c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236428) {
            ctx->pc = 0x23645Cu;
            goto label_23645c;
        }
    }
    ctx->pc = 0x236430u;
label_236430:
    // 0x236430: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x236430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x236434: 0x2467b4d0  addiu       $a3, $v1, -0x4B30
    ctx->pc = 0x236434u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x236438: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x236438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x23643c: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x23643cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x236440: 0xb2620007  sdl         $v0, 0x7($s3)
    ctx->pc = 0x236440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x236444: 0xb6620000  sdr         $v0, 0x0($s3)
    ctx->pc = 0x236444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x236448: 0x9082b470  lbu         $v0, -0x4B90($a0)
    ctx->pc = 0x236448u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90B470u));
    // 0x23644c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x23644cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x236450: 0x9083b470  lbu         $v1, -0x4B90($a0)
    ctx->pc = 0x236450u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B470u));
    // 0x236454: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x236454u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x236458: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x236458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_23645c:
    // 0x23645c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x23645cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x236460: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x236460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x236464: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x236464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x236468: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x236468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23646c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x23646cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x236470: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x236470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x236474: 0x3e00008  jr          $ra
    ctx->pc = 0x236474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236474u;
        // 0x236478: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23647Cu;
    // 0x23647c: 0x0  nop
    ctx->pc = 0x23647cu;
    // NOP
}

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

// Function: FUN_005fe908
// Address: 0x5fe908 - 0x5fea28
void FUN_005fe908_0x5fe908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fe908_0x5fe908");
#endif

    switch (ctx->pc) {
        case 0x5fe954u: goto label_5fe954;
        case 0x5fe974u: goto label_5fe974;
        case 0x5fe97cu: goto label_5fe97c;
        case 0x5fe990u: goto label_5fe990;
        case 0x5fe9f8u: goto label_5fe9f8;
        case 0x5fea0cu: goto label_5fea0c;
        default: break;
    }

    ctx->pc = 0x5fe908u;

    // 0x5fe908: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x5fe908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x5fe90c: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x5fe90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x5fe910: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x5fe910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x5fe914: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5fe914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe918: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x5fe918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x5fe91c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5fe91cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe920: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x5fe920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x5fe924: 0xc6220440  lwc1        $f2, 0x440($s1)
    ctx->pc = 0x5fe924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fe928: 0xc6410440  lwc1        $f1, 0x440($s2)
    ctx->pc = 0x5fe928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1088)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe92c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5fe92cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe930: 0x0  nop
    ctx->pc = 0x5fe930u;
    // NOP
    // 0x5fe934: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x5FE934u;
    {
        const bool branch_taken_0x5fe934 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fe934) {
            ctx->pc = 0x5FE938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE934u;
            // 0x5fe938: 0x46020b01  sub.s       $f12, $f1, $f2 (Delay Slot)
            ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE960u;
            goto label_5fe960;
        }
    }
    ctx->pc = 0x5FE93Cu;
    // 0x5fe93c: 0x46011301  sub.s       $f12, $f2, $f1
    ctx->pc = 0x5fe93cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x5fe940: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5fe940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5fe944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fe944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fe948: 0x46026303  div.s       $f12, $f12, $f2
    ctx->pc = 0x5fe948u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[2];
    // 0x5fe94c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FE94Cu;
    SET_GPR_U32(ctx, 31, 0x5FE954u);
    ctx->pc = 0x5FE950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE94Cu;
    // 0x5fe950: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FE94Cu, 0x5FE954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE954u;
label_5fe954:
    // 0x5fe954: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fe954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe958: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5FE958u;
    {
        const bool branch_taken_0x5fe958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE958u;
        // 0x5fe95c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe958) {
            ctx->pc = 0x5FEA04u;
            goto label_5fea04;
        }
    }
    ctx->pc = 0x5FE960u;
label_5fe960:
    // 0x5fe960: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5fe960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5fe964: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fe964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fe968: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x5fe968u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x5fe96c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5FE96Cu;
    SET_GPR_U32(ctx, 31, 0x5FE974u);
    ctx->pc = 0x5FE970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE96Cu;
    // 0x5fe970: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5FE96Cu, 0x5FE974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE974u;
label_5fe974:
    // 0x5fe974: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5FE974u;
    SET_GPR_U32(ctx, 31, 0x5FE97Cu);
    ctx->pc = 0x5FE978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE974u;
    // 0x5fe978: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5FE974u, 0x5FE97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE97Cu;
label_5fe97c:
    // 0x5fe97c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5fe97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5fe980: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5FE980u;
    {
        const bool branch_taken_0x5fe980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5fe980) {
            ctx->pc = 0x5FE984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE980u;
            // 0x5fe984: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE99Cu;
            goto label_5fe99c;
        }
    }
    ctx->pc = 0x5FE988u;
    // 0x5fe988: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5FE988u;
    SET_GPR_U32(ctx, 31, 0x5FE990u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5FE988u, 0x5FE990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE990u;
label_5fe990:
    // 0x5fe990: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5FE990u;
    {
        const bool branch_taken_0x5fe990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fe990) {
            ctx->pc = 0x5FE994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE990u;
            // 0x5fe994: 0x108102  srl         $s0, $s0, 4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE9F0u;
            goto label_5fe9f0;
        }
    }
    ctx->pc = 0x5FE998u;
    // 0x5fe998: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5fe998u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_5fe99c:
    // 0x5fe99c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x5fe99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5fe9a0: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x5fe9a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x5fe9a4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5FE9A4u;
    {
        const bool branch_taken_0x5fe9a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE9A4u;
        // 0x5fe9a8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe9a4) {
            ctx->pc = 0x5FE9F0u;
            goto label_5fe9f0;
        }
    }
    ctx->pc = 0x5FE9ACu;
    // 0x5fe9ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5fe9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5fe9b0: 0x2442fab0  addiu       $v0, $v0, -0x550
    ctx->pc = 0x5fe9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965936));
    // 0x5fe9b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5fe9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5fe9b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5fe9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5fe9bc: 0x800008  jr          $a0
    ctx->pc = 0x5FE9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FE9C4u: goto label_5fe9c4;
            case 0x5FE9DCu: goto label_5fe9dc;
            case 0x5FE9F0u: goto label_5fe9f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE9BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FE9C4u;
label_5fe9c4:
    // 0x5fe9c4: 0x8e230414  lw          $v1, 0x414($s1)
    ctx->pc = 0x5fe9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
    // 0x5fe9c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe9cc: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FE9CCu;
    {
        const bool branch_taken_0x5fe9cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fe9cc) {
            ctx->pc = 0x5FE9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE9CCu;
            // 0x5fe9d0: 0x108082  srl         $s0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE9F0u;
            goto label_5fe9f0;
        }
    }
    ctx->pc = 0x5FE9D4u;
    // 0x5fe9d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FE9D4u;
    {
        const bool branch_taken_0x5fe9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE9D4u;
        // 0x5fe9d8: 0x108102  srl         $s0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe9d4) {
            ctx->pc = 0x5FE9F0u;
            goto label_5fe9f0;
        }
    }
    ctx->pc = 0x5FE9DCu;
label_5fe9dc:
    // 0x5fe9dc: 0x8e230414  lw          $v1, 0x414($s1)
    ctx->pc = 0x5fe9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
    // 0x5fe9e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fe9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe9e4: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5FE9E4u;
    {
        const bool branch_taken_0x5fe9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fe9e4) {
            ctx->pc = 0x5FE9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE9E4u;
            // 0x5fe9e8: 0x108042  srl         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE9F0u;
            goto label_5fe9f0;
        }
    }
    ctx->pc = 0x5FE9ECu;
    // 0x5fe9ec: 0x108082  srl         $s0, $s0, 2
    ctx->pc = 0x5fe9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
label_5fe9f0:
    // 0x5fe9f0: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FE9F0u;
    SET_GPR_U32(ctx, 31, 0x5FE9F8u);
    ctx->pc = 0x5FE9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE9F0u;
    // 0x5fe9f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FE9F0u, 0x5FE9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE9F8u;
label_5fe9f8:
    // 0x5fe9f8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x5fe9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x5fe9fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fe9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fea00: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x5fea00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_5fea04:
    // 0x5fea04: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5FEA04u;
    SET_GPR_U32(ctx, 31, 0x5FEA0Cu);
    ctx->pc = 0x5FEA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FEA04u;
    // 0x5fea08: 0x24050096  addiu       $a1, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5FEA04u, 0x5FEA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FEA0Cu;
label_5fea0c:
    // 0x5fea0c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5fea0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x5fea10: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x5fea10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x5fea14: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x5fea14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x5fea18: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x5fea18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x5fea1c: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x5fea1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x5fea20: 0x3e00008  jr          $ra
    ctx->pc = 0x5FEA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FEA20u;
        // 0x5fea24: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FEA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FEA28u;
}

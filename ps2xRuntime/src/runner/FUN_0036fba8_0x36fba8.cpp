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

// Function: FUN_0036fba8
// Address: 0x36fba8 - 0x36fce0
void FUN_0036fba8_0x36fba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036fba8_0x36fba8");
#endif

    switch (ctx->pc) {
        case 0x36fbe4u: goto label_36fbe4;
        case 0x36fbecu: goto label_36fbec;
        case 0x36fbf4u: goto label_36fbf4;
        case 0x36fc2cu: goto label_36fc2c;
        case 0x36fc40u: goto label_36fc40;
        case 0x36fcb4u: goto label_36fcb4;
        default: break;
    }

    ctx->pc = 0x36fba8u;

    // 0x36fba8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36fba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x36fbac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36fbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x36fbb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36fbb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fbb4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36fbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x36fbb8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36fbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x36fbbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36fbbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fbc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36fbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x36fbc4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36fbc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fbc8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36fbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x36fbcc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x36fbccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fbd0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36fbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x36fbd4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x36fbd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fbd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36fbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36fbdc: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36FBDCu;
    SET_GPR_U32(ctx, 31, 0x36FBE4u);
    ctx->pc = 0x36FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FBDCu;
    // 0x36fbe0: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36FBDCu, 0x36FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FBE4u;
label_36fbe4:
    // 0x36fbe4: 0xc0dcb30  jal         func_372CC0
    ctx->pc = 0x36FBE4u;
    SET_GPR_U32(ctx, 31, 0x36FBECu);
    ctx->pc = 0x36FBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FBE4u;
    // 0x36fbe8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372CC0u, 0x36FBE4u, 0x36FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FBECu;
label_36fbec:
    // 0x36fbec: 0xc0dcb72  jal         func_372DC8
    ctx->pc = 0x36FBECu;
    SET_GPR_U32(ctx, 31, 0x36FBF4u);
    ctx->pc = 0x36FBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FBECu;
    // 0x36fbf0: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372DC8u, 0x36FBECu, 0x36FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FBF4u;
label_36fbf4:
    // 0x36fbf4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36fbf8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36fbfc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36fbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x36fc00: 0x2463bb68  addiu       $v1, $v1, -0x4498
    ctx->pc = 0x36fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949736));
    // 0x36fc04: 0x2442bb20  addiu       $v0, $v0, -0x44E0
    ctx->pc = 0x36fc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949664));
    // 0x36fc08: 0x2484bb08  addiu       $a0, $a0, -0x44F8
    ctx->pc = 0x36fc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949640));
    // 0x36fc0c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36fc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x36fc10: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x36fc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x36fc14: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x36fc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x36fc18: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36fc18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x36fc1c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x36FC1Cu;
    {
        const bool branch_taken_0x36fc1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FC1Cu;
        // 0x36fc20: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fc1c) {
            ctx->pc = 0x36FC2Cu;
            goto label_36fc2c;
        }
    }
    ctx->pc = 0x36FC24u;
    // 0x36fc24: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x36FC24u;
    SET_GPR_U32(ctx, 31, 0x36FC2Cu);
    ctx->pc = 0x36FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FC24u;
    // 0x36fc28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x36FC24u, 0x36FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FC2Cu;
label_36fc2c:
    // 0x36fc2c: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x36fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
    // 0x36fc30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36fc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fc34: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x36fc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x36fc38: 0xc0dbf8a  jal         func_36FE28
    ctx->pc = 0x36FC38u;
    SET_GPR_U32(ctx, 31, 0x36FC40u);
    ctx->pc = 0x36FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FC38u;
    // 0x36fc3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE28u, 0x36FC38u, 0x36FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FC40u;
label_36fc40:
    // 0x36fc40: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x36FC40u;
    {
        const bool branch_taken_0x36fc40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x36FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FC40u;
        // 0x36fc44: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fc40) {
            ctx->pc = 0x36FC58u;
            goto label_36fc58;
        }
    }
    ctx->pc = 0x36FC48u;
    // 0x36fc48: 0x2403fc3f  addiu       $v1, $zero, -0x3C1
    ctx->pc = 0x36fc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966335));
    // 0x36fc4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x36fc4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x36fc50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x36FC50u;
    {
        const bool branch_taken_0x36fc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FC50u;
        // 0x36fc54: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fc50) {
            ctx->pc = 0x36FC60u;
            goto label_36fc60;
        }
    }
    ctx->pc = 0x36FC58u;
label_36fc58:
    // 0x36fc58: 0x2403fc3f  addiu       $v1, $zero, -0x3C1
    ctx->pc = 0x36fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966335));
    // 0x36fc5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x36fc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_36fc60:
    // 0x36fc60: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x36fc60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x36fc64: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x36fc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x36fc68: 0x3283000f  andi        $v1, $s4, 0xF
    ctx->pc = 0x36fc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)15);
    // 0x36fc6c: 0x2404c3ff  addiu       $a0, $zero, -0x3C01
    ctx->pc = 0x36fc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294951935));
    // 0x36fc70: 0x31a80  sll         $v1, $v1, 10
    ctx->pc = 0x36fc70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 10));
    // 0x36fc74: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x36fc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x36fc78: 0x2405fff3  addiu       $a1, $zero, -0xD
    ctx->pc = 0x36fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x36fc7c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x36fc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x36fc80: 0x3c04fffc  lui         $a0, 0xFFFC
    ctx->pc = 0x36fc80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65532 << 16));
    // 0x36fc84: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x36fc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x36fc88: 0x34843fff  ori         $a0, $a0, 0x3FFF
    ctx->pc = 0x36fc88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16383);
    // 0x36fc8c: 0x32a3000f  andi        $v1, $s5, 0xF
    ctx->pc = 0x36fc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)15);
    // 0x36fc90: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x36fc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x36fc94: 0x31b80  sll         $v1, $v1, 14
    ctx->pc = 0x36fc94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x36fc98: 0x2405fffc  addiu       $a1, $zero, -0x4
    ctx->pc = 0x36fc98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x36fc9c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x36fc9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x36fca0: 0x2404ffcf  addiu       $a0, $zero, -0x31
    ctx->pc = 0x36fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x36fca4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x36fca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x36fca8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x36fca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x36fcac: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x36FCACu;
    SET_GPR_U32(ctx, 31, 0x36FCB4u);
    ctx->pc = 0x36FCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FCACu;
    // 0x36fcb0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x36FCACu, 0x36FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FCB4u;
label_36fcb4:
    // 0x36fcb4: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x36fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x36fcb8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36fcb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fcbc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36fcbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x36fcc0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36fcc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x36fcc4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36fcc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36fcc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36fcc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36fccc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36fcccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36fcd0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36fcd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36fcd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36fcd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36fcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x36FCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FCD8u;
        // 0x36fcdc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FCE0u;
}

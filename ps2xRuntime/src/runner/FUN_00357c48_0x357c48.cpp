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

// Function: FUN_00357c48
// Address: 0x357c48 - 0x357dc4
void FUN_00357c48_0x357c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357c48_0x357c48");
#endif

    switch (ctx->pc) {
        case 0x357c8cu: goto label_357c8c;
        case 0x357c94u: goto label_357c94;
        case 0x357c9cu: goto label_357c9c;
        case 0x357cb0u: goto label_357cb0;
        case 0x357cb8u: goto label_357cb8;
        case 0x357cc4u: goto label_357cc4;
        case 0x357cd8u: goto label_357cd8;
        case 0x357ce4u: goto label_357ce4;
        case 0x357cfcu: goto label_357cfc;
        case 0x357d08u: goto label_357d08;
        case 0x357d18u: goto label_357d18;
        case 0x357d2cu: goto label_357d2c;
        case 0x357d38u: goto label_357d38;
        case 0x357d40u: goto label_357d40;
        case 0x357d48u: goto label_357d48;
        case 0x357d50u: goto label_357d50;
        case 0x357d64u: goto label_357d64;
        case 0x357d70u: goto label_357d70;
        case 0x357d80u: goto label_357d80;
        case 0x357d8cu: goto label_357d8c;
        default: break;
    }

    ctx->pc = 0x357c48u;

    // 0x357c48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x357c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x357c4c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x357c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x357c50: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x357c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x357c54: 0x3c056361  lui         $a1, 0x6361
    ctx->pc = 0x357c54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25441 << 16));
    // 0x357c58: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x357c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x357c5c: 0x34a57473  ori         $a1, $a1, 0x7473
    ctx->pc = 0x357c5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    // 0x357c60: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x357c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x357c64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x357c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x357c68: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x357c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x357c6c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x357c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x357c70: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x357c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x357c74: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x357c74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x357c7c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x357c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x357c80: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x357c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x357c84: 0xc0fc8da  jal         func_3F2368
    ctx->pc = 0x357C84u;
    SET_GPR_U32(ctx, 31, 0x357C8Cu);
    ctx->pc = 0x357C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C84u;
    // 0x357c88: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2368u, 0x357C84u, 0x357C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C8Cu;
label_357c8c:
    // 0x357c8c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357C8Cu;
    SET_GPR_U32(ctx, 31, 0x357C94u);
    ctx->pc = 0x357C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C8Cu;
    // 0x357c90: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357C8Cu, 0x357C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C94u;
label_357c94:
    // 0x357c94: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x357C94u;
    SET_GPR_U32(ctx, 31, 0x357C9Cu);
    ctx->pc = 0x357C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C94u;
    // 0x357c98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357C94u, 0x357C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C9Cu;
label_357c9c:
    // 0x357c9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ca0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x357ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x357ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ca8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357CA8u;
    SET_GPR_U32(ctx, 31, 0x357CB0u);
    ctx->pc = 0x357CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CA8u;
    // 0x357cac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357CA8u, 0x357CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CB0u;
label_357cb0:
    // 0x357cb0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357CB0u;
    SET_GPR_U32(ctx, 31, 0x357CB8u);
    ctx->pc = 0x357CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CB0u;
    // 0x357cb4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357CB0u, 0x357CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CB8u;
label_357cb8:
    // 0x357cb8: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x357cb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x357cbc: 0xc11717c  jal         func_45C5F0
    ctx->pc = 0x357CBCu;
    SET_GPR_U32(ctx, 31, 0x357CC4u);
    ctx->pc = 0x357CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CBCu;
    // 0x357cc0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x357CBCu, 0x357CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CC4u;
label_357cc4:
    // 0x357cc4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357cc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ccc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357cd0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357CD0u;
    SET_GPR_U32(ctx, 31, 0x357CD8u);
    ctx->pc = 0x357CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CD0u;
    // 0x357cd4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357CD0u, 0x357CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CD8u;
label_357cd8:
    // 0x357cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357cdc: 0xc1197d0  jal         func_465F40
    ctx->pc = 0x357CDCu;
    SET_GPR_U32(ctx, 31, 0x357CE4u);
    ctx->pc = 0x357CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CDCu;
    // 0x357ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x357CDCu, 0x357CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CE4u;
label_357ce4:
    // 0x357ce4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x357ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x357ce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x357ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357cec: 0x246395c8  addiu       $v1, $v1, -0x6A38
    ctx->pc = 0x357cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940104));
    // 0x357cf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x357cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357cf4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x357CF4u;
    SET_GPR_U32(ctx, 31, 0x357CFCu);
    ctx->pc = 0x357CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357CF4u;
    // 0x357cf8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357CF4u, 0x357CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357CFCu;
label_357cfc:
    // 0x357cfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d00: 0xc115cd0  jal         func_457340
    ctx->pc = 0x357D00u;
    SET_GPR_U32(ctx, 31, 0x357D08u);
    ctx->pc = 0x357D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D00u;
    // 0x357d04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x357D00u, 0x357D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D08u;
label_357d08:
    // 0x357d08: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x357d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x357d0c: 0x24635c90  addiu       $v1, $v1, 0x5C90
    ctx->pc = 0x357d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23696));
    // 0x357d10: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x357D10u;
    SET_GPR_U32(ctx, 31, 0x357D18u);
    ctx->pc = 0x357D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D10u;
    // 0x357d14: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357D10u, 0x357D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D18u;
label_357d18:
    // 0x357d18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x357d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x357d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d20: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x357d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d24: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x357D24u;
    SET_GPR_U32(ctx, 31, 0x357D2Cu);
    ctx->pc = 0x357D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D24u;
    // 0x357d28: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x357D24u, 0x357D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D2Cu;
label_357d2c:
    // 0x357d2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x357d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d30: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x357D30u;
    SET_GPR_U32(ctx, 31, 0x357D38u);
    ctx->pc = 0x357D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D30u;
    // 0x357d34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357D30u, 0x357D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D38u;
label_357d38:
    // 0x357d38: 0x1ac00017  blez        $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x357D38u;
    {
        const bool branch_taken_0x357d38 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x357D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357D38u;
        // 0x357d3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357d38) {
            ctx->pc = 0x357D98u;
            goto label_357d98;
        }
    }
    ctx->pc = 0x357D40u;
label_357d40:
    // 0x357d40: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357D40u;
    SET_GPR_U32(ctx, 31, 0x357D48u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357D40u, 0x357D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D48u;
label_357d48:
    // 0x357d48: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x357D48u;
    SET_GPR_U32(ctx, 31, 0x357D50u);
    ctx->pc = 0x357D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D48u;
    // 0x357d4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357D48u, 0x357D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D50u;
label_357d50:
    // 0x357d50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d58: 0x24040164  addiu       $a0, $zero, 0x164
    ctx->pc = 0x357d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    // 0x357d5c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357D5Cu;
    SET_GPR_U32(ctx, 31, 0x357D64u);
    ctx->pc = 0x357D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D5Cu;
    // 0x357d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357D5Cu, 0x357D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D64u;
label_357d64:
    // 0x357d64: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x357d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d68: 0xc0dcd1a  jal         func_373468
    ctx->pc = 0x357D68u;
    SET_GPR_U32(ctx, 31, 0x357D70u);
    ctx->pc = 0x357D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D68u;
    // 0x357d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373468u, 0x357D68u, 0x357D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D70u;
label_357d70:
    // 0x357d70: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x357d70u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x357d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d78: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x357D78u;
    SET_GPR_U32(ctx, 31, 0x357D80u);
    ctx->pc = 0x357D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D78u;
    // 0x357d7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357D78u, 0x357D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D80u;
label_357d80:
    // 0x357d80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x357d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d84: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x357D84u;
    SET_GPR_U32(ctx, 31, 0x357D8Cu);
    ctx->pc = 0x357D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357D84u;
    // 0x357d88: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x357D84u, 0x357D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357D8Cu;
label_357d8c:
    // 0x357d8c: 0x2b6102a  slt         $v0, $s5, $s6
    ctx->pc = 0x357d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x357d90: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x357D90u;
    {
        const bool branch_taken_0x357d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x357d90) {
            ctx->pc = 0x357D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_357d40;
        }
    }
    ctx->pc = 0x357D98u;
label_357d98:
    // 0x357d98: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x357d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357d9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x357d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x357da0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x357da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x357da4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x357da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x357da8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x357da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x357dac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x357dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x357db0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x357db0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x357db4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x357db4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x357db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x357dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x357DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357DBCu;
        // 0x357dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357DC4u;
}

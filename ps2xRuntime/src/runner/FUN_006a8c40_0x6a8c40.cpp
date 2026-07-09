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

// Function: FUN_006a8c40
// Address: 0x6a8c40 - 0x6a8e28
void FUN_006a8c40_0x6a8c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8c40_0x6a8c40");
#endif

    switch (ctx->pc) {
        case 0x6a8c6cu: goto label_6a8c6c;
        case 0x6a8c88u: goto label_6a8c88;
        case 0x6a8ca0u: goto label_6a8ca0;
        case 0x6a8de8u: goto label_6a8de8;
        case 0x6a8dfcu: goto label_6a8dfc;
        default: break;
    }

    ctx->pc = 0x6a8c40u;

    // 0x6a8c40: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6a8c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6a8c44: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6a8c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6a8c48: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6a8c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6a8c4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a8c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8c50: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6a8c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6a8c54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a8c54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8c58: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6a8c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6a8c5c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6a8c5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8c60: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x6a8c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x6a8c64: 0xc1aa38a  jal         func_6A8E28
    ctx->pc = 0x6A8C64u;
    SET_GPR_U32(ctx, 31, 0x6A8C6Cu);
    ctx->pc = 0x6A8C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8C64u;
    // 0x6a8c68: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A8E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A8E28u, 0x6A8C64u, 0x6A8C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8C6Cu;
label_6a8c6c:
    // 0x6a8c6c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A8C6Cu;
    {
        const bool branch_taken_0x6a8c6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8C6Cu;
        // 0x6a8c70: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8c6c) {
            ctx->pc = 0x6A8C90u;
            goto label_6a8c90;
        }
    }
    ctx->pc = 0x6A8C74u;
    // 0x6a8c74: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8c78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8c7c: 0x24a51f58  addiu       $a1, $a1, 0x1F58
    ctx->pc = 0x6a8c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8024));
    // 0x6a8c80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8C80u;
    SET_GPR_U32(ctx, 31, 0x6A8C88u);
    ctx->pc = 0x6A8C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8C80u;
    // 0x6a8c84: 0x27a60084  addiu       $a2, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8C80u, 0x6A8C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8C88u;
label_6a8c88:
    // 0x6a8c88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6A8C88u;
    {
        const bool branch_taken_0x6a8c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8C88u;
        // 0x6a8c8c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8c88) {
            ctx->pc = 0x6A8CA4u;
            goto label_6a8ca4;
        }
    }
    ctx->pc = 0x6A8C90u;
label_6a8c90:
    // 0x6a8c90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8c94: 0x24a51f30  addiu       $a1, $a1, 0x1F30
    ctx->pc = 0x6a8c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7984));
    // 0x6a8c98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8C98u;
    SET_GPR_U32(ctx, 31, 0x6A8CA0u);
    ctx->pc = 0x6A8C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8C98u;
    // 0x6a8c9c: 0x27a60084  addiu       $a2, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8C98u, 0x6A8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8CA0u;
label_6a8ca0:
    // 0x6a8ca0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6a8ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6a8ca4:
    // 0x6a8ca4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6a8ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6a8ca8: 0x2225818  mult        $t3, $s1, $v0
    ctx->pc = 0x6a8ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x6a8cac: 0x2468beb8  addiu       $t0, $v1, -0x4148
    ctx->pc = 0x6a8cacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950584));
    // 0x6a8cb0: 0x1682021  addu        $a0, $t3, $t0
    ctx->pc = 0x6a8cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x6a8cb4: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x6a8cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6a8cb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A8CB8u;
    {
        const bool branch_taken_0x6a8cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8CB8u;
        // 0x6a8cbc: 0x8fac0084  lw          $t4, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8cb8) {
            ctx->pc = 0x6A8CD8u;
            goto label_6a8cd8;
        }
    }
    ctx->pc = 0x6A8CC0u;
    // 0x6a8cc0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6a8cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6a8cc4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x6a8cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6a8cc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a8cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a8ccc: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6A8CCCu;
    {
        const bool branch_taken_0x6a8ccc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8CCCu;
        // 0x6a8cd0: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8ccc) {
            ctx->pc = 0x6A8D1Cu;
            goto label_6a8d1c;
        }
    }
    ctx->pc = 0x6A8CD4u;
    // 0x6a8cd4: 0x8fac0084  lw          $t4, 0x84($sp)
    ctx->pc = 0x6a8cd4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_6a8cd8:
    // 0x6a8cd8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6a8cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6a8cdc: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6a8cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6a8ce0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6a8ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a8ce4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6a8ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a8ce8: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x6a8ce8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x6a8cec: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6a8cecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6a8cf0: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x6a8cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x6a8cf4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x6a8cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x6a8cf8: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x6a8cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x6a8cfc: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x6a8cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x6a8d00: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x6a8d00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x6a8d04: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6a8d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6a8d08: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6a8d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6a8d0c: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x6a8d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x6a8d10: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6a8d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x6a8d14: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6A8D14u;
    {
        const bool branch_taken_0x6a8d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8D14u;
        // 0x6a8d18: 0xafac0018  sw          $t4, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8d14) {
            ctx->pc = 0x6A8DB8u;
            goto label_6a8db8;
        }
    }
    ctx->pc = 0x6A8D1Cu;
label_6a8d1c:
    // 0x6a8d1c: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6a8d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6a8d20: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x6a8d20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6a8d24: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6a8d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6a8d28: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6a8d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6a8d2c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6a8d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6a8d30: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6a8d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6a8d34: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x6a8d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x6a8d38: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6a8d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6a8d3c: 0x10b5821  addu        $t3, $t0, $t3
    ctx->pc = 0x6a8d3cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 11)));
    // 0x6a8d40: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6a8d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6a8d44: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x6a8d44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a8d48: 0x8fac0084  lw          $t4, 0x84($sp)
    ctx->pc = 0x6a8d48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6a8d4c: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x6a8d4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x6a8d50: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6a8d50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6a8d54: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x6a8d54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x6a8d58: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x6a8d58u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x6a8d5c: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x6a8d5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x6a8d60: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x6a8d60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x6a8d64: 0x35084754  ori         $t0, $t0, 0x4754
    ctx->pc = 0x6a8d64u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18260);
    // 0x6a8d68: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x6a8d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x6a8d6c: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x6a8d6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a8d70: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x6a8d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x6a8d74: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6a8d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6a8d78: 0xacc50020  sw          $a1, 0x20($a2)
    ctx->pc = 0x6a8d78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 5));
    // 0x6a8d7c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x6a8d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6a8d80: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x6a8d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
    // 0x6a8d84: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x6a8d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x6a8d88: 0xffa80030  sd          $t0, 0x30($sp)
    ctx->pc = 0x6a8d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 8));
    // 0x6a8d8c: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x6a8d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x6a8d90: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x6a8d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6a8d94: 0xacc90010  sw          $t1, 0x10($a2)
    ctx->pc = 0x6a8d94u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 9));
    // 0x6a8d98: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6a8d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6a8d9c: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x6a8d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x6a8da0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x6a8da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x6a8da4: 0xace30020  sw          $v1, 0x20($a3)
    ctx->pc = 0x6a8da4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 3));
    // 0x6a8da8: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x6a8da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x6a8dac: 0xffa40058  sd          $a0, 0x58($sp)
    ctx->pc = 0x6a8dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 4));
    // 0x6a8db0: 0xace90010  sw          $t1, 0x10($a3)
    ctx->pc = 0x6a8db0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 9));
    // 0x6a8db4: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x6a8db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_6a8db8:
    // 0x6a8db8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6a8db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a8dbc: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6a8dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6a8dc0: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6a8dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a8dc4: 0x2463a938  addiu       $v1, $v1, -0x56C8
    ctx->pc = 0x6a8dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945080));
    // 0x6a8dc8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6a8dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6a8dcc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6a8dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8dd0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6a8dd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8dd4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6a8dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8dd8: 0x2608bf40  addiu       $t0, $s0, -0x40C0
    ctx->pc = 0x6a8dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950720));
    // 0x6a8ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6a8ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6a8de0: 0xc19ac7c  jal         func_66B1F0
    ctx->pc = 0x6A8DE0u;
    SET_GPR_U32(ctx, 31, 0x6A8DE8u);
    ctx->pc = 0x6A8DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8DE0u;
    // 0x6a8de4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1F0u, 0x6A8DE0u, 0x6A8DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8DE8u;
label_6a8de8:
    // 0x6a8de8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A8DE8u;
    {
        const bool branch_taken_0x6a8de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a8de8) {
            ctx->pc = 0x6A8DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A8DE8u;
            // 0x6a8dec: 0xa7a00080  sh          $zero, 0x80($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A8E04u;
            goto label_6a8e04;
        }
    }
    ctx->pc = 0x6A8DF0u;
    // 0x6a8df0: 0x8e04bf40  lw          $a0, -0x40C0($s0)
    ctx->pc = 0x6a8df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950720)));
    // 0x6a8df4: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x6A8DF4u;
    SET_GPR_U32(ctx, 31, 0x6A8DFCu);
    ctx->pc = 0x6A8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8DF4u;
    // 0x6a8df8: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x6A8DF4u, 0x6A8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8DFCu;
label_6a8dfc:
    // 0x6a8dfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A8DFCu;
    {
        const bool branch_taken_0x6a8dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8DFCu;
        // 0x6a8e00: 0x97a20080  lhu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8dfc) {
            ctx->pc = 0x6A8E08u;
            goto label_6a8e08;
        }
    }
    ctx->pc = 0x6A8E04u;
label_6a8e04:
    // 0x6a8e04: 0x97a20080  lhu         $v0, 0x80($sp)
    ctx->pc = 0x6a8e04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
label_6a8e08:
    // 0x6a8e08: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6a8e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6a8e0c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6a8e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6a8e10: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6a8e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6a8e14: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6a8e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a8e18: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6a8e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a8e1c: 0xaf82b588  sw          $v0, -0x4A78($gp)
    ctx->pc = 0x6a8e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948232), GPR_U32(ctx, 2));
    // 0x6a8e20: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8E20u;
        // 0x6a8e24: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8E28u;
}

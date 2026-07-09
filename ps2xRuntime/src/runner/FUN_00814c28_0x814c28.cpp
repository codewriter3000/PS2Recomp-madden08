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

// Function: FUN_00814c28
// Address: 0x814c28 - 0x814dd8
void FUN_00814c28_0x814c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814c28_0x814c28");
#endif

    switch (ctx->pc) {
        case 0x814cb8u: goto label_814cb8;
        case 0x814cf4u: goto label_814cf4;
        case 0x814d08u: goto label_814d08;
        case 0x814d68u: goto label_814d68;
        case 0x814d90u: goto label_814d90;
        default: break;
    }

    ctx->pc = 0x814c28u;

    // 0x814c28: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x814c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x814c2c: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x814c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x814c30: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x814c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x814c34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x814c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814c38: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x814c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x814c3c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x814c3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814c40: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x814c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x814c44: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x814c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x814c48: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x814c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x814c4c: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x814c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x814c50: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x814c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x814c54: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x814c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x814c58: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x814c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x814c5c: 0x8e900010  lw          $s0, 0x10($s4)
    ctx->pc = 0x814c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x814c60: 0xafa50104  sw          $a1, 0x104($sp)
    ctx->pc = 0x814c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 5));
    // 0x814c64: 0x8e8300c0  lw          $v1, 0xC0($s4)
    ctx->pc = 0x814c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 192)));
    // 0x814c68: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x814C68u;
    {
        const bool branch_taken_0x814c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814C68u;
        // 0x814c6c: 0x8e8400c4  lw          $a0, 0xC4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814c68) {
            ctx->pc = 0x814C84u;
            goto label_814c84;
        }
    }
    ctx->pc = 0x814C70u;
    // 0x814c70: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x814c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814c74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x814c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x814c78: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x814c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x814c7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x814C7Cu;
    {
        const bool branch_taken_0x814c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814C7Cu;
        // 0x814c80: 0xafa2010c  sw          $v0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814c7c) {
            ctx->pc = 0x814C88u;
            goto label_814c88;
        }
    }
    ctx->pc = 0x814C84u;
label_814c84:
    // 0x814c84: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x814c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
label_814c88:
    // 0x814c88: 0x8e8200c8  lw          $v0, 0xC8($s4)
    ctx->pc = 0x814c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 200)));
    // 0x814c8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x814C8Cu;
    {
        const bool branch_taken_0x814c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814C8Cu;
        // 0x814c90: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814c8c) {
            ctx->pc = 0x814C9Cu;
            goto label_814c9c;
        }
    }
    ctx->pc = 0x814C94u;
    // 0x814c94: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x814c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x814c98: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x814c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
label_814c9c:
    // 0x814c9c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x814c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x814ca0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x814ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x814ca4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x814CA4u;
    {
        const bool branch_taken_0x814ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x814CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814CA4u;
        // 0x814ca8: 0x2691007c  addiu       $s1, $s4, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814ca4) {
            ctx->pc = 0x814CB0u;
            goto label_814cb0;
        }
    }
    ctx->pc = 0x814CACu;
    // 0x814cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x814cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_814cb0:
    // 0x814cb0: 0xc205216  jal         func_814858
    ctx->pc = 0x814CB0u;
    SET_GPR_U32(ctx, 31, 0x814CB8u);
    ctx->pc = 0x814CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814CB0u;
    // 0x814cb4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814858u, 0x814CB0u, 0x814CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814CB8u;
label_814cb8:
    // 0x814cb8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x814cb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814cbc: 0x12e0003a  beqz        $s7, . + 4 + (0x3A << 2)
    ctx->pc = 0x814CBCu;
    {
        const bool branch_taken_0x814cbc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x814CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814CBCu;
        // 0x814cc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814cbc) {
            ctx->pc = 0x814DA8u;
            goto label_814da8;
        }
    }
    ctx->pc = 0x814CC4u;
    // 0x814cc4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x814cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x814cc8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x814CC8u;
    {
        const bool branch_taken_0x814cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x814cc8) {
            ctx->pc = 0x814CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814CC8u;
            // 0x814ccc: 0x8e1e002c  lw          $fp, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814CD8u;
            goto label_814cd8;
        }
    }
    ctx->pc = 0x814CD0u;
    // 0x814cd0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x814cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x814cd4: 0x8c5e002c  lw          $fp, 0x2C($v0)
    ctx->pc = 0x814cd4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_814cd8:
    // 0x814cd8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x814cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x814cdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x814cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ce0: 0xa7a20100  sh          $v0, 0x100($sp)
    ctx->pc = 0x814ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 256), (uint16_t)GPR_U32(ctx, 2));
    // 0x814ce4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x814ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ce8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x814ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814cec: 0xc205258  jal         func_814960
    ctx->pc = 0x814CECu;
    SET_GPR_U32(ctx, 31, 0x814CF4u);
    ctx->pc = 0x814CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814CECu;
    // 0x814cf0: 0x24070090  addiu       $a3, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814960u, 0x814CECu, 0x814CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814CF4u;
label_814cf4:
    // 0x814cf4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x814cf4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814cf8: 0x8e830078  lw          $v1, 0x78($s4)
    ctx->pc = 0x814cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x814cfc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x814CFCu;
    {
        const bool branch_taken_0x814cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814CFCu;
        // 0x814d00: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814cfc) {
            ctx->pc = 0x814DA4u;
            goto label_814da4;
        }
    }
    ctx->pc = 0x814D04u;
    // 0x814d04: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x814d04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_814d08:
    // 0x814d08: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x814d08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x814d0c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x814d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x814d10: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x814d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x814d14: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x814d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x814d18: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x814D18u;
    {
        const bool branch_taken_0x814d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D18u;
        // 0x814d1c: 0x9e9821  addu        $s3, $a0, $fp (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d18) {
            ctx->pc = 0x814D34u;
            goto label_814d34;
        }
    }
    ctx->pc = 0x814D20u;
    // 0x814d20: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x814d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x814d24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x814d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x814d28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x814d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x814d2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x814D2Cu;
    {
        const bool branch_taken_0x814d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D2Cu;
        // 0x814d30: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d2c) {
            ctx->pc = 0x814D38u;
            goto label_814d38;
        }
    }
    ctx->pc = 0x814D34u;
label_814d34:
    // 0x814d34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x814d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_814d38:
    // 0x814d38: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x814d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x814d3c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x814D3Cu;
    {
        const bool branch_taken_0x814d3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D3Cu;
        // 0x814d40: 0x27b00100  addiu       $s0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d3c) {
            ctx->pc = 0x814D6Cu;
            goto label_814d6c;
        }
    }
    ctx->pc = 0x814D44u;
    // 0x814d44: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x814d44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x814d48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x814d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d4c: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x814d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x814d50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x814d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x814d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x814d58: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x814d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x814d5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x814d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x814d60: 0xc2045a6  jal         func_811698
    ctx->pc = 0x814D60u;
    SET_GPR_U32(ctx, 31, 0x814D68u);
    ctx->pc = 0x814D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814D60u;
    // 0x814d64: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811698u, 0x814D60u, 0x814D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814D68u;
label_814d68:
    // 0x814d68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x814d68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_814d6c:
    // 0x814d6c: 0x8faa010c  lw          $t2, 0x10C($sp)
    ctx->pc = 0x814d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x814d70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x814d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x814d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x814d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d7c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x814d7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d80: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x814d80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d84: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x814d84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d88: 0xc205288  jal         func_814A20
    ctx->pc = 0x814D88u;
    SET_GPR_U32(ctx, 31, 0x814D90u);
    ctx->pc = 0x814D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814D88u;
    // 0x814d8c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814A20u, 0x814D88u, 0x814D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814D90u;
label_814d90:
    // 0x814d90: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x814d90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x814d94: 0x8e830078  lw          $v1, 0x78($s4)
    ctx->pc = 0x814d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x814d98: 0x2c3182b  sltu        $v1, $s6, $v1
    ctx->pc = 0x814d98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x814d9c: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x814D9Cu;
    {
        const bool branch_taken_0x814d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x814DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D9Cu;
        // 0x814da0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d9c) {
            ctx->pc = 0x814D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814d08;
        }
    }
    ctx->pc = 0x814DA4u;
label_814da4:
    // 0x814da4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x814da4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_814da8:
    // 0x814da8: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x814da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x814dac: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x814dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x814db0: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x814db0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x814db4: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x814db4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x814db8: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x814db8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x814dbc: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x814dbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x814dc0: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x814dc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x814dc4: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x814dc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x814dc8: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x814dc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x814dcc: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x814dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x814dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x814DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814DD0u;
        // 0x814dd4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814DD8u;
}

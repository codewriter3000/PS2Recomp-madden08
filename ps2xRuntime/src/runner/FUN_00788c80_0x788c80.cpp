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

// Function: FUN_00788c80
// Address: 0x788c80 - 0x788db8
void FUN_00788c80_0x788c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00788c80_0x788c80");
#endif

    switch (ctx->pc) {
        case 0x788d00u: goto label_788d00;
        case 0x788d68u: goto label_788d68;
        default: break;
    }

    ctx->pc = 0x788c80u;

    // 0x788c80: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x788c80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x788c84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x788c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788c88: 0x3c037f80  lui         $v1, 0x7F80
    ctx->pc = 0x788c88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32640 << 16));
    // 0x788c8c: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x788c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x788c90: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x788C90u;
    {
        const bool branch_taken_0x788c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x788c90) {
            ctx->pc = 0x788CA8u;
            goto label_788ca8;
        }
    }
    ctx->pc = 0x788C98u;
    // 0x788c98: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x788c98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x788c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x788C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x788CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788C9Cu;
        // 0x788ca0: 0x460c0000  add.s       $f0, $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x788C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x788CA4u;
    // 0x788ca4: 0x0  nop
    ctx->pc = 0x788ca4u;
    // NOP
label_788ca8:
    // 0x788ca8: 0x1ca0000e  bgtz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x788CA8u;
    {
        const bool branch_taken_0x788ca8 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x788CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788CA8u;
        // 0x788cac: 0x535c3  sra         $a2, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788ca8) {
            ctx->pc = 0x788CE4u;
            goto label_788ce4;
        }
    }
    ctx->pc = 0x788CB0u;
    // 0x788cb0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x788cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x788cb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788cb8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x788cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x788cbc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x788CBCu;
    {
        const bool branch_taken_0x788cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x788CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788CBCu;
        // 0x788cc0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788cbc) {
            ctx->pc = 0x788CDCu;
            goto label_788cdc;
        }
    }
    ctx->pc = 0x788CC4u;
    // 0x788cc4: 0x4a10007  bgez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x788CC4u;
    {
        const bool branch_taken_0x788cc4 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x788cc4) {
            ctx->pc = 0x788CE4u;
            goto label_788ce4;
        }
    }
    ctx->pc = 0x788CCCu;
    // 0x788ccc: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x788cccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x788cd0: 0x0  nop
    ctx->pc = 0x788cd0u;
    // NOP
    // 0x788cd4: 0x0  nop
    ctx->pc = 0x788cd4u;
    // NOP
    // 0x788cd8: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x788cd8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
label_788cdc:
    // 0x788cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x788CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x788CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x788CE4u;
label_788ce4:
    // 0x788ce4: 0x14c00012  bnez        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x788CE4u;
    {
        const bool branch_taken_0x788ce4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x788CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788CE4u;
        // 0x788ce8: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788ce4) {
            ctx->pc = 0x788D30u;
            goto label_788d30;
        }
    }
    ctx->pc = 0x788CECu;
    // 0x788cec: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x788cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x788cf0: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x788cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x788cf4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x788CF4u;
    {
        const bool branch_taken_0x788cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x788CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788CF4u;
        // 0x788cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788cf4) {
            ctx->pc = 0x788D24u;
            goto label_788d24;
        }
    }
    ctx->pc = 0x788CFCu;
    // 0x788cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x788cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_788d00:
    // 0x788d00: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x788d00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x788d04: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x788d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x788d08: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x788d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x788d0c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x788d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x788d10: 0x0  nop
    ctx->pc = 0x788d10u;
    // NOP
    // 0x788d14: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x788D14u;
    {
        const bool branch_taken_0x788d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x788d14) {
            ctx->pc = 0x788D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_788d00;
        }
    }
    ctx->pc = 0x788D1Cu;
    // 0x788d1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x788D1Cu;
    {
        const bool branch_taken_0x788d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788D1Cu;
        // 0x788d20: 0x643023  subu        $a2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788d1c) {
            ctx->pc = 0x788D2Cu;
            goto label_788d2c;
        }
    }
    ctx->pc = 0x788D24u;
label_788d24:
    // 0x788d24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x788d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x788d28: 0x643023  subu        $a2, $v1, $a0
    ctx->pc = 0x788d28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_788d2c:
    // 0x788d2c: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x788d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
label_788d30:
    // 0x788d30: 0x24c6ff81  addiu       $a2, $a2, -0x7F
    ctx->pc = 0x788d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967169));
    // 0x788d34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788d38: 0x30c40001  andi        $a0, $a2, 0x1
    ctx->pc = 0x788d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x788d3c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x788d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x788d40: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x788d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x788d44: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x788d44u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x788d48: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x788d48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x788d4c: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x788d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x788d50: 0x645c0  sll         $t0, $a2, 23
    ctx->pc = 0x788d50u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
    // 0x788d54: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x788d54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x788d58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x788d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x788d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788d60: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x788d60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
    // 0x788d64: 0x0  nop
    ctx->pc = 0x788d64u;
    // NOP
label_788d68:
    // 0x788d68: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x788d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x788d6c: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x788d6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x788d70: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x788D70u;
    {
        const bool branch_taken_0x788d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x788d70) {
            ctx->pc = 0x788D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x788D70u;
            // 0x788d74: 0x63042  srl         $a2, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x788D88u;
            goto label_788d88;
        }
    }
    ctx->pc = 0x788D78u;
    // 0x788d78: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x788d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x788d7c: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x788d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x788d80: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x788d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x788d84: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x788d84u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
label_788d88:
    // 0x788d88: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x788D88u;
    {
        const bool branch_taken_0x788d88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x788D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788D88u;
        // 0x788d8c: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788d88) {
            ctx->pc = 0x788D68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_788d68;
        }
    }
    ctx->pc = 0x788D90u;
    // 0x788d90: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x788D90u;
    {
        const bool branch_taken_0x788d90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x788D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788D90u;
        // 0x788d94: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788d90) {
            ctx->pc = 0x788D9Cu;
            goto label_788d9c;
        }
    }
    ctx->pc = 0x788D98u;
    // 0x788d98: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x788d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_788d9c:
    // 0x788d9c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x788d9cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x788da0: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x788da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x788da4: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x788da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x788da8: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x788da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x788dac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x788dacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788db0: 0x3e00008  jr          $ra
    ctx->pc = 0x788DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x788DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x788DB8u;
}

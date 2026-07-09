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

// Function: FUN_0068dc08
// Address: 0x68dc08 - 0x68dd10
void FUN_0068dc08_0x68dc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068dc08_0x68dc08");
#endif

    switch (ctx->pc) {
        case 0x68dc64u: goto label_68dc64;
        default: break;
    }

    ctx->pc = 0x68dc08u;

    // 0x68dc08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x68dc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68dc0c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x68dc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68dc10: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68dc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x68dc14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x68dc14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dc18: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x68dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x68dc1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68dc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dc20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x68dc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68dc24: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x68dc24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x68dc28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x68dc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x68dc2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68dc2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dc30: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x68dc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x68dc34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x68dc34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dc38: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x68dc38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dc3c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x68dc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68dc40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68dc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68dc44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68dc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dc48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x68dc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x68dc4c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x68dc4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68dc50: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x68dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x68dc54: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x68dc54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x68dc58: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x68dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x68dc5c: 0xc19e3ec  jal         func_678FB0
    ctx->pc = 0x68DC5Cu;
    SET_GPR_U32(ctx, 31, 0x68DC64u);
    ctx->pc = 0x68DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68DC5Cu;
    // 0x68dc60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678FB0u, 0x68DC5Cu, 0x68DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68DC64u;
label_68dc64:
    // 0x68dc64: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68dc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68dc68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x68dc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x68dc6c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x68DC6Cu;
    {
        const bool branch_taken_0x68dc6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DC6Cu;
        // 0x68dc70: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dc6c) {
            ctx->pc = 0x68DCC4u;
            goto label_68dcc4;
        }
    }
    ctx->pc = 0x68DC74u;
    // 0x68dc74: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x68dc74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x68dc78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68DC78u;
    {
        const bool branch_taken_0x68dc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DC78u;
        // 0x68dc7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dc78) {
            ctx->pc = 0x68DC90u;
            goto label_68dc90;
        }
    }
    ctx->pc = 0x68DC80u;
    // 0x68dc80: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68DC80u;
    {
        const bool branch_taken_0x68dc80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DC80u;
        // 0x68dc84: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dc80) {
            ctx->pc = 0x68DCA4u;
            goto label_68dca4;
        }
    }
    ctx->pc = 0x68DC88u;
    // 0x68dc88: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x68DC88u;
    {
        const bool branch_taken_0x68dc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DC88u;
        // 0x68dc8c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dc88) {
            ctx->pc = 0x68DCF0u;
            goto label_68dcf0;
        }
    }
    ctx->pc = 0x68DC90u;
label_68dc90:
    // 0x68dc90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x68dc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68dc94: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x68DC94u;
    {
        const bool branch_taken_0x68dc94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68DC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DC94u;
        // 0x68dc98: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dc94) {
            ctx->pc = 0x68DCD4u;
            goto label_68dcd4;
        }
    }
    ctx->pc = 0x68DC9Cu;
    // 0x68dc9c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x68DC9Cu;
    {
        const bool branch_taken_0x68dc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DC9Cu;
        // 0x68dca0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dc9c) {
            ctx->pc = 0x68DCF0u;
            goto label_68dcf0;
        }
    }
    ctx->pc = 0x68DCA4u;
label_68dca4:
    // 0x68dca4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x68dca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x68dca8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x68dca8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68dcac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x68dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68dcb0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x68dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x68dcb4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x68dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x68dcb8: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x68dcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x68dcbc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x68DCBCu;
    {
        const bool branch_taken_0x68dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DCBCu;
        // 0x68dcc0: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dcbc) {
            ctx->pc = 0x68DCE8u;
            goto label_68dce8;
        }
    }
    ctx->pc = 0x68DCC4u;
label_68dcc4:
    // 0x68dcc4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x68dcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68dcc8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x68dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x68dccc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x68DCCCu;
    {
        const bool branch_taken_0x68dccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DCCCu;
        // 0x68dcd0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68dccc) {
            ctx->pc = 0x68DCE0u;
            goto label_68dce0;
        }
    }
    ctx->pc = 0x68DCD4u;
label_68dcd4:
    // 0x68dcd4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x68dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68dcd8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x68dcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x68dcdc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x68dcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_68dce0:
    // 0x68dce0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x68dce0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x68dce4: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x68dce4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
label_68dce8:
    // 0x68dce8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x68dce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68dcec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x68dcecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_68dcf0:
    // 0x68dcf0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x68dcf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68dcf4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x68dcf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68dcf8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x68dcf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68dcfc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x68dcfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68dd00: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x68dd00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68dd04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68dd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68dd08: 0x3e00008  jr          $ra
    ctx->pc = 0x68DD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68DD08u;
        // 0x68dd0c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68DD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68DD10u;
}

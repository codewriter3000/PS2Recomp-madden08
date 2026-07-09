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

// Function: sub_00693C20
// Address: 0x693c20 - 0x693d08
void sub_00693C20_0x693c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693C20_0x693c20");
#endif

    switch (ctx->pc) {
        case 0x693c68u: goto label_693c68;
        case 0x693c78u: goto label_693c78;
        case 0x693c88u: goto label_693c88;
        case 0x693ca4u: goto label_693ca4;
        case 0x693cb4u: goto label_693cb4;
        case 0x693cc4u: goto label_693cc4;
        case 0x693cd4u: goto label_693cd4;
        default: break;
    }

    ctx->pc = 0x693c20u;

    // 0x693c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x693c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x693c24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x693c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x693c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x693c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x693c2c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x693c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x693c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693c34: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x693c34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693c38: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x693c38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x693c3c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x693C3Cu;
    {
        const bool branch_taken_0x693c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x693C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693C3Cu;
        // 0x693c40: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693c3c) {
            ctx->pc = 0x693CE8u;
            goto label_693ce8;
        }
    }
    ctx->pc = 0x693C44u;
    // 0x693c44: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x693c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x693c48: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x693c48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x693c4c: 0x2442e0c0  addiu       $v0, $v0, -0x1F40
    ctx->pc = 0x693c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959296));
    // 0x693c50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x693c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x693c54: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x693c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x693c58: 0x800008  jr          $a0
    ctx->pc = 0x693C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x693C60u: goto label_693c60;
            case 0x693C70u: goto label_693c70;
            case 0x693C80u: goto label_693c80;
            case 0x693C90u: goto label_693c90;
            case 0x693CACu: goto label_693cac;
            case 0x693CBCu: goto label_693cbc;
            case 0x693CCCu: goto label_693ccc;
            case 0x693CDCu: goto label_693cdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693C58u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x693C60u;
label_693c60:
    // 0x693c60: 0xc1a4cf2  jal         func_6933C8
    ctx->pc = 0x693C60u;
    SET_GPR_U32(ctx, 31, 0x693C68u);
    ctx->pc = 0x6933C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6933C8u, 0x693C60u, 0x693C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693C68u;
label_693c68:
    // 0x693c68: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x693C68u;
    {
        const bool branch_taken_0x693c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693C68u;
        // 0x693c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693c68) {
            ctx->pc = 0x693CF4u;
            goto label_693cf4;
        }
    }
    ctx->pc = 0x693C70u;
label_693c70:
    // 0x693c70: 0xc1a4cd8  jal         func_693360
    ctx->pc = 0x693C70u;
    SET_GPR_U32(ctx, 31, 0x693C78u);
    ctx->pc = 0x693360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693360u, 0x693C70u, 0x693C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693C78u;
label_693c78:
    // 0x693c78: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x693C78u;
    {
        const bool branch_taken_0x693c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693C78u;
        // 0x693c7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693c78) {
            ctx->pc = 0x693CF4u;
            goto label_693cf4;
        }
    }
    ctx->pc = 0x693C80u;
label_693c80:
    // 0x693c80: 0xc1a4d1e  jal         func_693478
    ctx->pc = 0x693C80u;
    SET_GPR_U32(ctx, 31, 0x693C88u);
    ctx->pc = 0x693478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693478u, 0x693C80u, 0x693C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693C88u;
label_693c88:
    // 0x693c88: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x693C88u;
    {
        const bool branch_taken_0x693c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693C88u;
        // 0x693c8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693c88) {
            ctx->pc = 0x693CF4u;
            goto label_693cf4;
        }
    }
    ctx->pc = 0x693C90u;
label_693c90:
    // 0x693c90: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x693c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x693c94: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x693c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x693c98: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x693c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x693c9c: 0xc1a4dd0  jal         func_693740
    ctx->pc = 0x693C9Cu;
    SET_GPR_U32(ctx, 31, 0x693CA4u);
    ctx->pc = 0x693CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693C9Cu;
    // 0x693ca0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693740u, 0x693C9Cu, 0x693CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693CA4u;
label_693ca4:
    // 0x693ca4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x693CA4u;
    {
        const bool branch_taken_0x693ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693CA4u;
        // 0x693ca8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693ca4) {
            ctx->pc = 0x693CF0u;
            goto label_693cf0;
        }
    }
    ctx->pc = 0x693CACu;
label_693cac:
    // 0x693cac: 0xc1a4e6e  jal         func_6939B8
    ctx->pc = 0x693CACu;
    SET_GPR_U32(ctx, 31, 0x693CB4u);
    ctx->pc = 0x6939B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6939B8u, 0x693CACu, 0x693CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693CB4u;
label_693cb4:
    // 0x693cb4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x693CB4u;
    {
        const bool branch_taken_0x693cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693CB4u;
        // 0x693cb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693cb4) {
            ctx->pc = 0x693CF0u;
            goto label_693cf0;
        }
    }
    ctx->pc = 0x693CBCu;
label_693cbc:
    // 0x693cbc: 0xc1a4e52  jal         func_693948
    ctx->pc = 0x693CBCu;
    SET_GPR_U32(ctx, 31, 0x693CC4u);
    ctx->pc = 0x693CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693CBCu;
    // 0x693cc0: 0xc50c0000  lwc1        $f12, 0x0($t0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x693948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693948u, 0x693CBCu, 0x693CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693CC4u;
label_693cc4:
    // 0x693cc4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x693CC4u;
    {
        const bool branch_taken_0x693cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693CC4u;
        // 0x693cc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693cc4) {
            ctx->pc = 0x693CF4u;
            goto label_693cf4;
        }
    }
    ctx->pc = 0x693CCCu;
label_693ccc:
    // 0x693ccc: 0xc1a4e7a  jal         func_6939E8
    ctx->pc = 0x693CCCu;
    SET_GPR_U32(ctx, 31, 0x693CD4u);
    ctx->pc = 0x6939E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6939E8u, 0x693CCCu, 0x693CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693CD4u;
label_693cd4:
    // 0x693cd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x693CD4u;
    {
        const bool branch_taken_0x693cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693CD4u;
        // 0x693cd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693cd4) {
            ctx->pc = 0x693CF4u;
            goto label_693cf4;
        }
    }
    ctx->pc = 0x693CDCu;
label_693cdc:
    // 0x693cdc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x693cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x693ce0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x693CE0u;
    {
        const bool branch_taken_0x693ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693CE0u;
        // 0x693ce4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693ce0) {
            ctx->pc = 0x693CF0u;
            goto label_693cf0;
        }
    }
    ctx->pc = 0x693CE8u;
label_693ce8:
    // 0x693ce8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x693CE8u;
    {
        const bool branch_taken_0x693ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693CE8u;
        // 0x693cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693ce8) {
            ctx->pc = 0x693CF4u;
            goto label_693cf4;
        }
    }
    ctx->pc = 0x693CF0u;
label_693cf0:
    // 0x693cf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x693cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_693cf4:
    // 0x693cf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x693cf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x693cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x693CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693CFCu;
        // 0x693d00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693D04u;
    // 0x693d04: 0x0  nop
    ctx->pc = 0x693d04u;
    // NOP
}

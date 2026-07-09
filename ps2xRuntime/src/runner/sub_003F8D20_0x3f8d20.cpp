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

// Function: sub_003F8D20
// Address: 0x3f8d20 - 0x3f8de8
void sub_003F8D20_0x3f8d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8D20_0x3f8d20");
#endif

    switch (ctx->pc) {
        case 0x3f8d48u: goto label_3f8d48;
        case 0x3f8d98u: goto label_3f8d98;
        case 0x3f8da8u: goto label_3f8da8;
        default: break;
    }

    ctx->pc = 0x3f8d20u;

    // 0x3f8d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f8d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f8d24: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3f8d24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f8d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f8d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f8d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f8d30: 0x14a2000f  bne         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F8D30u;
    {
        const bool branch_taken_0x3f8d30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D30u;
        // 0x3f8d34: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8d30) {
            ctx->pc = 0x3F8D70u;
            goto label_3f8d70;
        }
    }
    ctx->pc = 0x3F8D38u;
    // 0x3f8d38: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3f8d38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f8d3c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3F8D3Cu;
    {
        const bool branch_taken_0x3f8d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D3Cu;
        // 0x3f8d40: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8d3c) {
            ctx->pc = 0x3F8DA8u;
            goto label_3f8da8;
        }
    }
    ctx->pc = 0x3F8D44u;
    // 0x3f8d44: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3f8d44u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_3f8d48:
    // 0x3f8d48: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F8D48u;
    {
        const bool branch_taken_0x3f8d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x3F8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D48u;
        // 0x3f8d4c: 0x2403002a  addiu       $v1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8d48) {
            ctx->pc = 0x3F8D54u;
            goto label_3f8d54;
        }
    }
    ctx->pc = 0x3F8D50u;
    // 0x3f8d50: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x3f8d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3f8d54:
    // 0x3f8d54: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x3f8d54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f8d58: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3f8d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3f8d5c: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3f8d5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f8d60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3F8D60u;
    {
        const bool branch_taken_0x3f8d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D60u;
        // 0x3f8d64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8d60) {
            ctx->pc = 0x3F8D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f8d48;
        }
    }
    ctx->pc = 0x3F8D68u;
    // 0x3f8d68: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3F8D68u;
    {
        const bool branch_taken_0x3f8d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f8d68) {
            ctx->pc = 0x3F8DACu;
            goto label_3f8dac;
        }
    }
    ctx->pc = 0x3F8D70u;
label_3f8d70:
    // 0x3f8d70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f8d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f8d74: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F8D74u;
    {
        const bool branch_taken_0x3f8d74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D74u;
        // 0x3f8d78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8d74) {
            ctx->pc = 0x3F8DACu;
            goto label_3f8dac;
        }
    }
    ctx->pc = 0x3F8D7Cu;
    // 0x3f8d7c: 0x80620004  lb          $v0, 0x4($v1)
    ctx->pc = 0x3f8d7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3f8d80: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F8D80u;
    {
        const bool branch_taken_0x3f8d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F8D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D80u;
        // 0x3f8d84: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8d80) {
            ctx->pc = 0x3F8DA0u;
            goto label_3f8da0;
        }
    }
    ctx->pc = 0x3F8D88u;
    // 0x3f8d88: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f8d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f8d8c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3f8d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3f8d90: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F8D90u;
    SET_GPR_U32(ctx, 31, 0x3F8D98u);
    ctx->pc = 0x3F8D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8D90u;
    // 0x3f8d94: 0x24a51de8  addiu       $a1, $a1, 0x1DE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F8D90u, 0x3F8D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8D98u;
label_3f8d98:
    // 0x3f8d98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3F8D98u;
    {
        const bool branch_taken_0x3f8d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8D98u;
        // 0x3f8d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8d98) {
            ctx->pc = 0x3F8DACu;
            goto label_3f8dac;
        }
    }
    ctx->pc = 0x3F8DA0u;
label_3f8da0:
    // 0x3f8da0: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F8DA0u;
    SET_GPR_U32(ctx, 31, 0x3F8DA8u);
    ctx->pc = 0x3F8DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8DA0u;
    // 0x3f8da4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F8DA0u, 0x3F8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8DA8u;
label_3f8da8:
    // 0x3f8da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f8dac:
    // 0x3f8dac: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8DACu;
        // 0x3f8db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8DB4u;
    // 0x3f8db4: 0x0  nop
    ctx->pc = 0x3f8db4u;
    // NOP
    // 0x3f8db8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3f8db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f8dbc: 0x0  nop
    ctx->pc = 0x3f8dbcu;
    // NOP
    // 0x3f8dc0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3f8dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8dc4: 0x28e20001  slti        $v0, $a3, 0x1
    ctx->pc = 0x3f8dc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x3f8dc8: 0x2380a  movz        $a3, $zero, $v0
    ctx->pc = 0x3f8dc8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x3f8dcc: 0xac67001c  sw          $a3, 0x1C($v1)
    ctx->pc = 0x3f8dccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 7));
    // 0x3f8dd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f8dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8dd4: 0xac6b0014  sw          $t3, 0x14($v1)
    ctx->pc = 0x3f8dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 11));
    // 0x3f8dd8: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x3f8dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x3f8ddc: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x3f8ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x3f8de0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8DE8u;
}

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

// Function: sub_00302D18
// Address: 0x302d18 - 0x302e60
void sub_00302D18_0x302d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302D18_0x302d18");
#endif

    switch (ctx->pc) {
        case 0x302d70u: goto label_302d70;
        case 0x302dacu: goto label_302dac;
        case 0x302de0u: goto label_302de0;
        default: break;
    }

    ctx->pc = 0x302d18u;

    // 0x302d18: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x302d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x302d1c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x302d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x302d20: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x302d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x302d24: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x302d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x302d28: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x302d28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x302d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x302d30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x302d30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d34: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x302d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x302d38: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x302d38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d3c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x302d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x302d40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x302d40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d44: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x302d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x302d48: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x302d48u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d4c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x302d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x302d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x302d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x302d54: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x302d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x302d58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x302d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302d5c: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x302D5Cu;
    {
        const bool branch_taken_0x302d5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x302D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D5Cu;
        // 0x302d60: 0x8c500050  lw          $s0, 0x50($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302d5c) {
            ctx->pc = 0x302DD4u;
            goto label_302dd4;
        }
    }
    ctx->pc = 0x302D64u;
    // 0x302d64: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x302D64u;
    {
        const bool branch_taken_0x302d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x302D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D64u;
        // 0x302d68: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302d64) {
            ctx->pc = 0x302DE4u;
            goto label_302de4;
        }
    }
    ctx->pc = 0x302D6Cu;
    // 0x302d6c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x302d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_302d70:
    // 0x302d70: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x302d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x302d74: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x302D74u;
    {
        const bool branch_taken_0x302d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302d74) {
            ctx->pc = 0x302D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302D74u;
            // 0x302d78: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302DC4u;
            goto label_302dc4;
        }
    }
    ctx->pc = 0x302D7Cu;
    // 0x302d7c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x302d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x302d80: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x302d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x302d84: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x302d84u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x302d88: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x302d88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x302d8c: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x302D8Cu;
    {
        const bool branch_taken_0x302d8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x302D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D8Cu;
        // 0x302d90: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302d8c) {
            ctx->pc = 0x302DB8u;
            goto label_302db8;
        }
    }
    ctx->pc = 0x302D94u;
    // 0x302d94: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x302D94u;
    {
        const bool branch_taken_0x302d94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x302D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D94u;
        // 0x302d98: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302d94) {
            ctx->pc = 0x302DA4u;
            goto label_302da4;
        }
    }
    ctx->pc = 0x302D9Cu;
    // 0x302d9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x302D9Cu;
    {
        const bool branch_taken_0x302d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D9Cu;
        // 0x302da0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302d9c) {
            ctx->pc = 0x302DB8u;
            goto label_302db8;
        }
    }
    ctx->pc = 0x302DA4u;
label_302da4:
    // 0x302da4: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x302DA4u;
    SET_GPR_U32(ctx, 31, 0x302DACu);
    ctx->pc = 0x302DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302DA4u;
    // 0x302da8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x302DA4u, 0x302DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302DACu;
label_302dac:
    // 0x302dac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x302dacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302db0: 0x2c2180a  movz        $v1, $s6, $v0
    ctx->pc = 0x302db0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 22));
    // 0x302db4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x302db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_302db8:
    // 0x302db8: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x302DB8u;
    {
        const bool branch_taken_0x302db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302db8) {
            ctx->pc = 0x302DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302DB8u;
            // 0x302dbc: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302E24u;
            goto label_302e24;
        }
    }
    ctx->pc = 0x302DC0u;
    // 0x302dc0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x302dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_302dc4:
    // 0x302dc4: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x302dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x302dc8: 0x5600ffe9  bnel        $s0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x302DC8u;
    {
        const bool branch_taken_0x302dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x302dc8) {
            ctx->pc = 0x302DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302DC8u;
            // 0x302dcc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_302d70;
        }
    }
    ctx->pc = 0x302DD0u;
    // 0x302dd0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x302dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_302dd4:
    // 0x302dd4: 0x8c500050  lw          $s0, 0x50($v0)
    ctx->pc = 0x302dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x302dd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x302DD8u;
    {
        const bool branch_taken_0x302dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302DD8u;
        // 0x302ddc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302dd8) {
            ctx->pc = 0x302DE4u;
            goto label_302de4;
        }
    }
    ctx->pc = 0x302DE0u;
label_302de0:
    // 0x302de0: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x302de0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_302de4:
    // 0x302de4: 0x5200000f  beql        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x302DE4u;
    {
        const bool branch_taken_0x302de4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x302de4) {
            ctx->pc = 0x302DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302DE4u;
            // 0x302de8: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302E24u;
            goto label_302e24;
        }
    }
    ctx->pc = 0x302DECu;
    // 0x302dec: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x302decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x302df0: 0x313c0  sll         $v0, $v1, 15
    ctx->pc = 0x302df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
    // 0x302df4: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x302df4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x302df8: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x302df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x302dfc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x302DFCu;
    {
        const bool branch_taken_0x302dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302dfc) {
            ctx->pc = 0x302E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302DFCu;
            // 0x302e00: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_302de0;
        }
    }
    ctx->pc = 0x302E04u;
    // 0x302e04: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x302E04u;
    {
        const bool branch_taken_0x302e04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x302E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302E04u;
        // 0x302e08: 0x313c0  sll         $v0, $v1, 15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302e04) {
            ctx->pc = 0x302E20u;
            goto label_302e20;
        }
    }
    ctx->pc = 0x302E0Cu;
    // 0x302e0c: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x302e0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x302e10: 0x54530004  bnel        $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x302E10u;
    {
        const bool branch_taken_0x302e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x302e10) {
            ctx->pc = 0x302E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302E10u;
            // 0x302e14: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302E24u;
            goto label_302e24;
        }
    }
    ctx->pc = 0x302E18u;
    // 0x302e18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x302E18u;
    {
        const bool branch_taken_0x302e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302E18u;
        // 0x302e1c: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302e18) {
            ctx->pc = 0x302E24u;
            goto label_302e24;
        }
    }
    ctx->pc = 0x302E20u;
label_302e20:
    // 0x302e20: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x302e20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_302e24:
    // 0x302e24: 0xaef10000  sw          $s1, 0x0($s7)
    ctx->pc = 0x302e24u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 17));
    // 0x302e28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x302e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x302e2c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x302e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x302e30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x302e30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x302e34: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x302e34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x302e38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x302e38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x302e3c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x302e3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x302e40: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x302e40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x302e44: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x302e44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x302e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x302e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x302E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302E4Cu;
        // 0x302e50: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302E54u;
    // 0x302e54: 0x0  nop
    ctx->pc = 0x302e54u;
    // NOP
    // 0x302e58: 0x0  nop
    ctx->pc = 0x302e58u;
    // NOP
    // 0x302e5c: 0x0  nop
    ctx->pc = 0x302e5cu;
    // NOP
}

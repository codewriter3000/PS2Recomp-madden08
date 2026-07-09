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

// Function: FUN_007a1ce0
// Address: 0x7a1ce0 - 0x7a1e50
void FUN_007a1ce0_0x7a1ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1ce0_0x7a1ce0");
#endif

    switch (ctx->pc) {
        case 0x7a1d04u: goto label_7a1d04;
        case 0x7a1d2cu: goto label_7a1d2c;
        case 0x7a1e14u: goto label_7a1e14;
        case 0x7a1e30u: goto label_7a1e30;
        default: break;
    }

    ctx->pc = 0x7a1ce0u;

    // 0x7a1ce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7a1ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7a1ce4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7a1ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7a1ce8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a1ce8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1cec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7a1cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7a1cf0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7a1cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7a1cf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a1cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a1cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a1cfc: 0xc1e8686  jal         func_7A1A18
    ctx->pc = 0x7A1CFCu;
    SET_GPR_U32(ctx, 31, 0x7A1D04u);
    ctx->pc = 0x7A1D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1CFCu;
    // 0x7a1d00: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1A18u, 0x7A1CFCu, 0x7A1D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1D04u;
label_7a1d04:
    // 0x7a1d04: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1d08: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x7a1d08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7a1d0c: 0x24420c28  addiu       $v0, $v0, 0xC28
    ctx->pc = 0x7a1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3112));
    // 0x7a1d10: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x7a1d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a1d14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a1d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a1d18: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7a1d18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a1d1c: 0x10650038  beq         $v1, $a1, . + 4 + (0x38 << 2)
    ctx->pc = 0x7A1D1Cu;
    {
        const bool branch_taken_0x7a1d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7A1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1D1Cu;
        // 0x7a1d20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1d1c) {
            ctx->pc = 0x7A1E00u;
            goto label_7a1e00;
        }
    }
    ctx->pc = 0x7A1D24u;
    // 0x7a1d24: 0xc1e84de  jal         func_7A1378
    ctx->pc = 0x7A1D24u;
    SET_GPR_U32(ctx, 31, 0x7A1D2Cu);
    ctx->pc = 0x7A1378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1378u, 0x7A1D24u, 0x7A1D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1D2Cu;
label_7a1d2c:
    // 0x7a1d2c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7a1d2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1d30: 0x11200033  beqz        $t1, . + 4 + (0x33 << 2)
    ctx->pc = 0x7A1D30u;
    {
        const bool branch_taken_0x7a1d30 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a1d30) {
            ctx->pc = 0x7A1E00u;
            goto label_7a1e00;
        }
    }
    ctx->pc = 0x7A1D38u;
    // 0x7a1d38: 0x912c000a  lbu         $t4, 0xA($t1)
    ctx->pc = 0x7a1d38u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 10)));
    // 0x7a1d3c: 0xc1102  srl         $v0, $t4, 4
    ctx->pc = 0x7a1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
    // 0x7a1d40: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a1d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a1d44: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7A1D44u;
    {
        const bool branch_taken_0x7a1d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1D44u;
        // 0x7a1d48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1d44) {
            ctx->pc = 0x7A1DFCu;
            goto label_7a1dfc;
        }
    }
    ctx->pc = 0x7A1D4Cu;
    // 0x7a1d4c: 0x91260007  lbu         $a2, 0x7($t1)
    ctx->pc = 0x7a1d4cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x7a1d50: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x7a1d50u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x7a1d54: 0x91280006  lbu         $t0, 0x6($t1)
    ctx->pc = 0x7a1d54u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x7a1d58: 0x354afffc  ori         $t2, $t2, 0xFFFC
    ctx->pc = 0x7a1d58u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65532);
    // 0x7a1d5c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7a1d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1d60: 0x91270008  lbu         $a3, 0x8($t1)
    ctx->pc = 0x7a1d60u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7a1d64: 0x24440007  addiu       $a0, $v0, 0x7
    ctx->pc = 0x7a1d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x7a1d68: 0x85840  sll         $t3, $t0, 1
    ctx->pc = 0x7a1d68u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x7a1d6c: 0x204182a  slt         $v1, $s0, $a0
    ctx->pc = 0x7a1d6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a1d70: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x7a1d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x7a1d74: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7a1d74u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7a1d78: 0x25650003  addiu       $a1, $t3, 0x3
    ctx->pc = 0x7a1d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
    // 0x7a1d7c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7a1d7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7a1d80: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x7a1d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x7a1d84: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x7a1d84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a1d88: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7a1d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7a1d8c: 0xaa2824  and         $a1, $a1, $t2
    ctx->pc = 0x7a1d8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 10));
    // 0x7a1d90: 0x2406fffc  addiu       $a2, $zero, -0x4
    ctx->pc = 0x7a1d90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x7a1d94: 0x73902  srl         $a3, $a3, 4
    ctx->pc = 0x7a1d94u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 4));
    // 0x7a1d98: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x7a1d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x7a1d9c: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x7a1d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x7a1da0: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x7a1da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x7a1da4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7a1da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7a1da8: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x7a1da8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x7a1dac: 0x1252821  addu        $a1, $t1, $a1
    ctx->pc = 0x7a1dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x7a1db0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a1db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a1db4: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x7a1db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7a1db8: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7a1db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7a1dbc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7a1dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7a1dc0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7a1dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7a1dc4: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a1dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x7a1dc8: 0xc10c2  srl         $v0, $t4, 3
    ctx->pc = 0x7a1dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 12), 3));
    // 0x7a1dcc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7a1dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7a1dd0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a1dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a1dd4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7a1dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7a1dd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A1DD8u;
    {
        const bool branch_taken_0x7a1dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1DD8u;
        // 0x7a1ddc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1dd8) {
            ctx->pc = 0x7A1DECu;
            goto label_7a1dec;
        }
    }
    ctx->pc = 0x7A1DE0u;
    // 0x7a1de0: 0x25620007  addiu       $v0, $t3, 0x7
    ctx->pc = 0x7a1de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 7));
    // 0x7a1de4: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x7a1de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7a1de8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7a1de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7a1dec:
    // 0x7a1dec: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7a1decu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a1df0: 0x24a20002  addiu       $v0, $a1, 0x2
    ctx->pc = 0x7a1df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x7a1df4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7a1df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7a1df8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7a1df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7a1dfc:
    // 0x7a1dfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a1dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7a1e00:
    // 0x7a1e00: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A1E00u;
    {
        const bool branch_taken_0x7a1e00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1E00u;
        // 0x7a1e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1e00) {
            ctx->pc = 0x7A1E0Cu;
            goto label_7a1e0c;
        }
    }
    ctx->pc = 0x7A1E08u;
    // 0x7a1e08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a1e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7a1e0c:
    // 0x7a1e0c: 0xc1e86a0  jal         func_7A1A80
    ctx->pc = 0x7A1E0Cu;
    SET_GPR_U32(ctx, 31, 0x7A1E14u);
    ctx->pc = 0x7A1E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1E0Cu;
    // 0x7a1e10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1A80u, 0x7A1E0Cu, 0x7A1E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1E14u;
label_7a1e14:
    // 0x7a1e14: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A1E14u;
    {
        const bool branch_taken_0x7a1e14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1E14u;
        // 0x7a1e18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1e14) {
            ctx->pc = 0x7A1E34u;
            goto label_7a1e34;
        }
    }
    ctx->pc = 0x7A1E1Cu;
    // 0x7a1e1c: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A1E1Cu;
    {
        const bool branch_taken_0x7a1e1c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1E1Cu;
        // 0x7a1e20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1e1c) {
            ctx->pc = 0x7A1E38u;
            goto label_7a1e38;
        }
    }
    ctx->pc = 0x7A1E24u;
    // 0x7a1e24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7a1e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1e28: 0xc1e86a0  jal         func_7A1A80
    ctx->pc = 0x7A1E28u;
    SET_GPR_U32(ctx, 31, 0x7A1E30u);
    ctx->pc = 0x7A1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1E28u;
    // 0x7a1e2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1A80u, 0x7A1E28u, 0x7A1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1E30u;
label_7a1e30:
    // 0x7a1e30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a1e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a1e34:
    // 0x7a1e34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a1e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a1e38:
    // 0x7a1e38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7a1e38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a1e3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7a1e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a1e40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7a1e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1e44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a1e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1e48: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1E48u;
        // 0x7a1e4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1E50u;
}

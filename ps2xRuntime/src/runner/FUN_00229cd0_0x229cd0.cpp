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

// Function: FUN_00229cd0
// Address: 0x229cd0 - 0x229ec0
void FUN_00229cd0_0x229cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00229cd0_0x229cd0");
#endif

    switch (ctx->pc) {
        case 0x229d18u: goto label_229d18;
        case 0x229d3cu: goto label_229d3c;
        case 0x229d50u: goto label_229d50;
        case 0x229da8u: goto label_229da8;
        case 0x229df8u: goto label_229df8;
        case 0x229e2cu: goto label_229e2c;
        case 0x229e84u: goto label_229e84;
        default: break;
    }

    ctx->pc = 0x229cd0u;

    // 0x229cd0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x229cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x229cd4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x229cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x229cd8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x229cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x229cdc: 0x24430370  addiu       $v1, $v0, 0x370
    ctx->pc = 0x229cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x229ce0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x229ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x229ce4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x229ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229ce8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x229ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x229cec: 0x246600c4  addiu       $a2, $v1, 0xC4
    ctx->pc = 0x229cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 196));
    // 0x229cf0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x229cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x229cf4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x229cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x229cf8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x229cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x229cfc: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x229cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x229d00: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x229d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x229d04: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x229d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x229d08: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x229d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x229d0c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x229d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x229d10: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x229d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x229d14: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x229d14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x940388u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x940388u, _value); } while (0);
label_229d18:
    // 0x229d18: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x229d18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x229d1c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x229d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x229d20: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x229d20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x229d24: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x229d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x229d28: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x229d28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x229d2c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x229D2Cu;
    {
        const bool branch_taken_0x229d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229d2c) {
            ctx->pc = 0x229D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229D2Cu;
            // 0x229d30: 0xac600018  sw          $zero, 0x18($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229D18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_229d18;
        }
    }
    ctx->pc = 0x229D34u;
    // 0x229d34: 0xc08a70e  jal         func_229C38
    ctx->pc = 0x229D34u;
    SET_GPR_U32(ctx, 31, 0x229D3Cu);
    ctx->pc = 0x229D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229D34u;
    // 0x229d38: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229C38u, 0x229D34u, 0x229D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229D3Cu;
label_229d3c:
    // 0x229d3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x229d3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229d40: 0x52200054  beql        $s1, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x229D40u;
    {
        const bool branch_taken_0x229d40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x229d40) {
            ctx->pc = 0x229D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229D40u;
            // 0x229d44: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229E94u;
            goto label_229e94;
        }
    }
    ctx->pc = 0x229D48u;
    // 0x229d48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x229d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x229d4c: 0x0  nop
    ctx->pc = 0x229d4cu;
    // NOP
label_229d50:
    // 0x229d50: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x229D50u;
    {
        const bool branch_taken_0x229d50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x229D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D50u;
        // 0x229d54: 0x2e020003  sltiu       $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d50) {
            ctx->pc = 0x229D80u;
            goto label_229d80;
        }
    }
    ctx->pc = 0x229D58u;
    // 0x229d58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x229D58u;
    {
        const bool branch_taken_0x229d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D58u;
        // 0x229d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d58) {
            ctx->pc = 0x229D70u;
            goto label_229d70;
        }
    }
    ctx->pc = 0x229D60u;
    // 0x229d60: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x229D60u;
    {
        const bool branch_taken_0x229d60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x229D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D60u;
        // 0x229d64: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d60) {
            ctx->pc = 0x229D78u;
            goto label_229d78;
        }
    }
    ctx->pc = 0x229D68u;
    // 0x229d68: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x229D68u;
    {
        const bool branch_taken_0x229d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D68u;
        // 0x229d6c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d68) {
            ctx->pc = 0x229D90u;
            goto label_229d90;
        }
    }
    ctx->pc = 0x229D70u;
label_229d70:
    // 0x229d70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x229D70u;
    {
        const bool branch_taken_0x229d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D70u;
        // 0x229d74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d70) {
            ctx->pc = 0x229D88u;
            goto label_229d88;
        }
    }
    ctx->pc = 0x229D78u;
label_229d78:
    // 0x229d78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x229D78u;
    {
        const bool branch_taken_0x229d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D78u;
        // 0x229d7c: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d78) {
            ctx->pc = 0x229D8Cu;
            goto label_229d8c;
        }
    }
    ctx->pc = 0x229D80u;
label_229d80:
    // 0x229d80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x229D80u;
    {
        const bool branch_taken_0x229d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229D80u;
        // 0x229d84: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229d80) {
            ctx->pc = 0x229D8Cu;
            goto label_229d8c;
        }
    }
    ctx->pc = 0x229D88u;
label_229d88:
    // 0x229d88: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x229d88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_229d8c:
    // 0x229d8c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x229d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_229d90:
    // 0x229d90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x229d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x229d94: 0x24456290  addiu       $a1, $v0, 0x6290
    ctx->pc = 0x229d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 25232));
    // 0x229d98: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x229d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x229d9c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x229d9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229da0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229DA0u;
    SET_GPR_U32(ctx, 31, 0x229DA8u);
    ctx->pc = 0x229DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229DA0u;
    // 0x229da4: 0x10b840  sll         $s7, $s0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229DA0u, 0x229DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229DA8u;
label_229da8:
    // 0x229da8: 0x2636ffff  addiu       $s6, $s1, -0x1
    ctx->pc = 0x229da8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x229dac: 0x97b20010  lhu         $s2, 0x10($sp)
    ctx->pc = 0x229dacu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229db0: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x229db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x229db4: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x229db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x229db8: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x229db8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x229dbc: 0x1240002e  beqz        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x229DBCu;
    {
        const bool branch_taken_0x229dbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x229DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DBCu;
        // 0x229dc0: 0x27ac0020  addiu       $t4, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229dbc) {
            ctx->pc = 0x229E78u;
            goto label_229e78;
        }
    }
    ctx->pc = 0x229DC4u;
    // 0x229dc4: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x229DC4u;
    {
        const bool branch_taken_0x229dc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x229DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229DC4u;
        // 0x229dc8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229dc4) {
            ctx->pc = 0x229E78u;
            goto label_229e78;
        }
    }
    ctx->pc = 0x229DCCu;
    // 0x229dcc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x229dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x229dd0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x229dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x229dd4: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x229dd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x229dd8: 0x24420370  addiu       $v0, $v0, 0x370
    ctx->pc = 0x229dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x229ddc: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x229ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x229de0: 0x3c1e0014  lui         $fp, 0x14
    ctx->pc = 0x229de0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
    // 0x229de4: 0x27b50044  addiu       $s5, $sp, 0x44
    ctx->pc = 0x229de4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x229de8: 0x27b40048  addiu       $s4, $sp, 0x48
    ctx->pc = 0x229de8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x229dec: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x229decu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x229df0: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x229df0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x229df4: 0x0  nop
    ctx->pc = 0x229df4u;
    // NOP
label_229df8:
    // 0x229df8: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x229df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e00: 0x27c562e0  addiu       $a1, $fp, 0x62E0
    ctx->pc = 0x229e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25312));
    // 0x229e04: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x229e04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x229e08: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x229e08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x229e0c: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x229e0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x229e10: 0x7fac0050  sq          $t4, 0x50($sp)
    ctx->pc = 0x229e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 12));
    // 0x229e14: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x229e14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x229e18: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x229e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x229e1c: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x229e1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x229e20: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x229e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x229e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x229E24u;
    SET_GPR_U32(ctx, 31, 0x229E2Cu);
    ctx->pc = 0x229E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229E24u;
    // 0x229e28: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x229E24u, 0x229E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E2Cu;
label_229e2c:
    // 0x229e2c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x229e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229e30: 0x272482b  sltu        $t1, $s3, $s2
    ctx->pc = 0x229e30u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x229e34: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x229e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x229e38: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x229e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x229e3c: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x229e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229e40: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x229e40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229e44: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x229e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x229e48: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x229e48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x229e4c: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x229e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x229e50: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x229e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x229e54: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x229e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x229e58: 0xae040014  sw          $a0, 0x14($s0)
    ctx->pc = 0x229e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    // 0x229e5c: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x229e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
    // 0x229e60: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x229e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x229e64: 0xae270000  sw          $a3, 0x0($s1)
    ctx->pc = 0x229e64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
    // 0x229e68: 0x2610001c  addiu       $s0, $s0, 0x1C
    ctx->pc = 0x229e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x229e6c: 0x2631001c  addiu       $s1, $s1, 0x1C
    ctx->pc = 0x229e6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x229e70: 0x1520ffe1  bnez        $t1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x229E70u;
    {
        const bool branch_taken_0x229e70 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x229E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E70u;
        // 0x229e74: 0x7bac0050  lq          $t4, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229e70) {
            ctx->pc = 0x229DF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_229df8;
        }
    }
    ctx->pc = 0x229E78u;
label_229e78:
    // 0x229e78: 0x180202d  daddu       $a0, $t4, $zero
    ctx->pc = 0x229e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e7c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x229E7Cu;
    SET_GPR_U32(ctx, 31, 0x229E84u);
    ctx->pc = 0x229E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229E7Cu;
    // 0x229e80: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x229E7Cu, 0x229E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229E84u;
label_229e84:
    // 0x229e84: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x229e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229e88: 0x1620ffb1  bnez        $s1, . + 4 + (-0x4F << 2)
    ctx->pc = 0x229E88u;
    {
        const bool branch_taken_0x229e88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x229E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229E88u;
        // 0x229e8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229e88) {
            ctx->pc = 0x229D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_229d50;
        }
    }
    ctx->pc = 0x229E90u;
    // 0x229e90: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x229e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_229e94:
    // 0x229e94: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x229e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x229e98: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x229e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x229e9c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x229e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x229ea0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x229ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229ea4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x229ea4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x229ea8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x229ea8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x229eac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x229eacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x229eb0: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x229eb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x229eb4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x229eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x229eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x229EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229EB8u;
        // 0x229ebc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229EC0u;
}

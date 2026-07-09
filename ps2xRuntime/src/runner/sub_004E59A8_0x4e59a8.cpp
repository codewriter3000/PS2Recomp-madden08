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

// Function: sub_004E59A8
// Address: 0x4e59a8 - 0x4e5ed8
void sub_004E59A8_0x4e59a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E59A8_0x4e59a8");
#endif

    switch (ctx->pc) {
        case 0x4e59f0u: goto label_4e59f0;
        case 0x4e5a24u: goto label_4e5a24;
        case 0x4e5ae4u: goto label_4e5ae4;
        case 0x4e5b34u: goto label_4e5b34;
        case 0x4e5b60u: goto label_4e5b60;
        case 0x4e5b70u: goto label_4e5b70;
        case 0x4e5b84u: goto label_4e5b84;
        case 0x4e5c00u: goto label_4e5c00;
        case 0x4e5c28u: goto label_4e5c28;
        case 0x4e5c50u: goto label_4e5c50;
        case 0x4e5ce4u: goto label_4e5ce4;
        case 0x4e5d48u: goto label_4e5d48;
        case 0x4e5d54u: goto label_4e5d54;
        case 0x4e5d64u: goto label_4e5d64;
        case 0x4e5d78u: goto label_4e5d78;
        case 0x4e5d98u: goto label_4e5d98;
        case 0x4e5da8u: goto label_4e5da8;
        case 0x4e5e3cu: goto label_4e5e3c;
        case 0x4e5e5cu: goto label_4e5e5c;
        case 0x4e5e74u: goto label_4e5e74;
        case 0x4e5eb0u: goto label_4e5eb0;
        default: break;
    }

    ctx->pc = 0x4e59a8u;

label_4e59a8:
    // 0x4e59a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4e59a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4e59ac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4e59acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4e59b0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4e59b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4e59b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4e59b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e59b8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4e59b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4e59bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4e59bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e59c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4e59c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4e59c4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4e59c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e59c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4e59c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4e59cc: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x4e59ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e59d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4e59d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4e59d4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4e59d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4e59d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e59d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e59dc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4e59dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e59e0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4E59E0u;
    {
        const bool branch_taken_0x4e59e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E59E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E59E0u;
        // 0x4e59e4: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e59e0) {
            ctx->pc = 0x4E5A70u;
            goto label_4e5a70;
        }
    }
    ctx->pc = 0x4E59E8u;
    // 0x4e59e8: 0x26760008  addiu       $s6, $s3, 0x8
    ctx->pc = 0x4e59e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x4e59ec: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x4e59ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_4e59f0:
    // 0x4e59f0: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x4e59f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4e59f4: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4e59f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4e59f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4e59f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e59fc: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x4e59fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4e5a00: 0x14440015  bne         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E5A00u;
    {
        const bool branch_taken_0x4e5a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5A00u;
        // 0x4e5a04: 0x24700004  addiu       $s0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5a00) {
            ctx->pc = 0x4E5A58u;
            goto label_4e5a58;
        }
    }
    ctx->pc = 0x4E5A08u;
    // 0x4e5a08: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x4e5a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4e5a0c: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4e5a0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4e5a10: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E5A10u;
    {
        const bool branch_taken_0x4e5a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5A10u;
        // 0x4e5a14: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5a10) {
            ctx->pc = 0x4E5A5Cu;
            goto label_4e5a5c;
        }
    }
    ctx->pc = 0x4E5A18u;
    // 0x4e5a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e5a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5a1c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E5A1Cu;
    SET_GPR_U32(ctx, 31, 0x4E5A24u);
    ctx->pc = 0x4E5A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5A1Cu;
    // 0x4e5a20: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E5A1Cu, 0x4E5A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5A24u;
label_4e5a24:
    // 0x4e5a24: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e5a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e5a28: 0x92040002  lbu         $a0, 0x2($s0)
    ctx->pc = 0x4e5a28u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4e5a2c: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x4e5a2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4e5a30: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E5A30u;
    {
        const bool branch_taken_0x4e5a30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5A30u;
        // 0x4e5a34: 0x22e03  sra         $a1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5a30) {
            ctx->pc = 0x4E5A44u;
            goto label_4e5a44;
        }
    }
    ctx->pc = 0x4E5A38u;
    // 0x4e5a38: 0x24a2000a  addiu       $v0, $a1, 0xA
    ctx->pc = 0x4e5a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
    // 0x4e5a3c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e5a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e5a40: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x4e5a40u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
label_4e5a44:
    // 0x4e5a44: 0x285102a  slt         $v0, $s4, $a1
    ctx->pc = 0x4e5a44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4e5a48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5A48u;
    {
        const bool branch_taken_0x4e5a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5A48u;
        // 0x4e5a4c: 0x111400  sll         $v0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5a48) {
            ctx->pc = 0x4E5A58u;
            goto label_4e5a58;
        }
    }
    ctx->pc = 0x4E5A50u;
    // 0x4e5a50: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4e5a50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5a54: 0x2ac03  sra         $s5, $v0, 16
    ctx->pc = 0x4e5a54u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 16));
label_4e5a58:
    // 0x4e5a58: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4e5a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4e5a5c:
    // 0x4e5a5c: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4e5a5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e5a60: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x4e5a60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4e5a64: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4e5a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4e5a68: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4E5A68u;
    {
        const bool branch_taken_0x4e5a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E5A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5A68u;
        // 0x4e5a6c: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5a68) {
            ctx->pc = 0x4E59F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e59f0;
        }
    }
    ctx->pc = 0x4E5A70u;
label_4e5a70:
    // 0x4e5a70: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4e5a70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5a74: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4e5a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e5a78: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4e5a78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e5a7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4e5a7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e5a80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4e5a80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5a84: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4e5a84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5a88: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4e5a88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5a8c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4e5a8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5a94: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5A94u;
        // 0x4e5a98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5A9Cu;
    // 0x4e5a9c: 0x0  nop
    ctx->pc = 0x4e5a9cu;
    // NOP
    // 0x4e5aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e5aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e5aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5aa8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e5aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e5aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e5ab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e5ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ab4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4e5ab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e5ab8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E5AB8u;
    {
        const bool branch_taken_0x4e5ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e5ab8) {
            ctx->pc = 0x4E5ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5AB8u;
            // 0x4e5abc: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5AD4u;
            goto label_4e5ad4;
        }
    }
    ctx->pc = 0x4E5AC0u;
    // 0x4e5ac0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5ac4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x4e5ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x4e5ac8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e5ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e5acc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e5accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e5ad0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4e5ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4e5ad4:
    // 0x4e5ad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e5ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ad8: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x4e5ad8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4e5adc: 0xc139564  jal         func_4E5590
    ctx->pc = 0x4E5ADCu;
    SET_GPR_U32(ctx, 31, 0x4E5AE4u);
    ctx->pc = 0x4E5AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5ADCu;
    // 0x4e5ae0: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5590u, 0x4E5ADCu, 0x4E5AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5AE4u;
label_4e5ae4:
    // 0x4e5ae4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e5ae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e5ae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e5ae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e5aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e5aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5af4: 0xe6000314  swc1        $f0, 0x314($s0)
    ctx->pc = 0x4e5af4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 788), bits); }
    // 0x4e5af8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e5af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5afc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5AFCu;
        // 0x4e5b00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5B04u;
    // 0x4e5b04: 0x0  nop
    ctx->pc = 0x4e5b04u;
    // NOP
    // 0x4e5b08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e5b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e5b0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e5b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5b10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e5b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e5b14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e5b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e5b18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e5b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5b1c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e5b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e5b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e5b24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4e5b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5b28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4e5b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4e5b2c: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4E5B2Cu;
    SET_GPR_U32(ctx, 31, 0x4E5B34u);
    ctx->pc = 0x4E5B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B2Cu;
    // 0x4e5b30: 0x8e13031c  lw          $s3, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4E5B2Cu, 0x4E5B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B34u;
label_4e5b34:
    // 0x4e5b34: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4e5b34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e5b38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5b3c: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E5B3Cu;
    {
        const bool branch_taken_0x4e5b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e5b3c) {
            ctx->pc = 0x4E5B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5B3Cu;
            // 0x4e5b40: 0x92110009  lbu         $s1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5B88u;
            goto label_4e5b88;
        }
    }
    ctx->pc = 0x4E5B44u;
    // 0x4e5b44: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4e5b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5b48: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x4e5b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x4e5b4c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E5B4Cu;
    {
        const bool branch_taken_0x4e5b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5B4Cu;
        // 0x4e5b50: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5b4c) {
            ctx->pc = 0x4E5B84u;
            goto label_4e5b84;
        }
    }
    ctx->pc = 0x4E5B54u;
    // 0x4e5b54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e5b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e5b58: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4E5B58u;
    SET_GPR_U32(ctx, 31, 0x4E5B60u);
    ctx->pc = 0x4E5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B58u;
    // 0x4e5b5c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4E5B58u, 0x4E5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B60u;
label_4e5b60:
    // 0x4e5b60: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5B60u;
    {
        const bool branch_taken_0x4e5b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e5b60) {
            ctx->pc = 0x4E5B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5B60u;
            // 0x4e5b64: 0x92110009  lbu         $s1, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5B88u;
            goto label_4e5b88;
        }
    }
    ctx->pc = 0x4E5B68u;
    // 0x4e5b68: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E5B68u;
    SET_GPR_U32(ctx, 31, 0x4E5B70u);
    ctx->pc = 0x4E5B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B68u;
    // 0x4e5b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E5B68u, 0x4E5B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B70u;
label_4e5b70:
    // 0x4e5b70: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E5B70u;
    {
        const bool branch_taken_0x4e5b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5B70u;
        // 0x4e5b74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5b70) {
            ctx->pc = 0x4E5B84u;
            goto label_4e5b84;
        }
    }
    ctx->pc = 0x4E5B78u;
    // 0x4e5b78: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4e5b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e5b7c: 0xc147406  jal         func_51D018
    ctx->pc = 0x4E5B7Cu;
    SET_GPR_U32(ctx, 31, 0x4E5B84u);
    ctx->pc = 0x4E5B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5B7Cu;
    // 0x4e5b80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4E5B7Cu, 0x4E5B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5B84u;
label_4e5b84:
    // 0x4e5b84: 0x92110009  lbu         $s1, 0x9($s0)
    ctx->pc = 0x4e5b84u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_4e5b88:
    // 0x4e5b88: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4e5b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e5b8c: 0x1625001e  bne         $s1, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4E5B8Cu;
    {
        const bool branch_taken_0x4e5b8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x4E5B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5B8Cu;
        // 0x4e5b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5b8c) {
            ctx->pc = 0x4E5C08u;
            goto label_4e5c08;
        }
    }
    ctx->pc = 0x4E5B94u;
    // 0x4e5b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5b98: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e5b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e5b9c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e5b9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e5ba0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e5ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e5ba4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4e5ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e5ba8: 0x2405f7ff  addiu       $a1, $zero, -0x801
    ctx->pc = 0x4e5ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
    // 0x4e5bac: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4e5bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e5bb0: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x4e5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x4e5bb4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e5bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e5bb8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e5bb8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e5bbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e5bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e5bc0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e5bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5bc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e5bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5bc8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e5bc8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e5bcc: 0x8e0601d0  lw          $a2, 0x1D0($s0)
    ctx->pc = 0x4e5bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4e5bd0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e5bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e5bd4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4e5bd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5bd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e5bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e5bdc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4e5bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e5be0: 0x0  nop
    ctx->pc = 0x4e5be0u;
    // NOP
    // 0x4e5be4: 0x0  nop
    ctx->pc = 0x4e5be4u;
    // NOP
    // 0x4e5be8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e5be8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e5bec: 0xae06020c  sw          $a2, 0x20C($s0)
    ctx->pc = 0x4e5becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 6));
    // 0x4e5bf0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e5bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e5bf4: 0xae060210  sw          $a2, 0x210($s0)
    ctx->pc = 0x4e5bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 6));
    // 0x4e5bf8: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4E5BF8u;
    SET_GPR_U32(ctx, 31, 0x4E5C00u);
    ctx->pc = 0x4E5BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5BF8u;
    // 0x4e5bfc: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4E5BF8u, 0x4E5C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5C00u;
label_4e5c00:
    // 0x4e5c00: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4E5C00u;
    {
        const bool branch_taken_0x4e5c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C00u;
        // 0x4e5c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c00) {
            ctx->pc = 0x4E5CBCu;
            goto label_4e5cbc;
        }
    }
    ctx->pc = 0x4E5C08u;
label_4e5c08:
    // 0x4e5c08: 0x52220009  beql        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5C08u;
    {
        const bool branch_taken_0x4e5c08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e5c08) {
            ctx->pc = 0x4E5C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5C08u;
            // 0x4e5c0c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5C30u;
            goto label_4e5c30;
        }
    }
    ctx->pc = 0x4E5C10u;
    // 0x4e5c10: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4e5c10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4e5c14: 0x10510027  beq         $v0, $s1, . + 4 + (0x27 << 2)
    ctx->pc = 0x4E5C14u;
    {
        const bool branch_taken_0x4e5c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E5C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C14u;
        // 0x4e5c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c14) {
            ctx->pc = 0x4E5CB4u;
            goto label_4e5cb4;
        }
    }
    ctx->pc = 0x4E5C1Cu;
    // 0x4e5c1c: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x4e5c1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4e5c20: 0xc139564  jal         func_4E5590
    ctx->pc = 0x4E5C20u;
    SET_GPR_U32(ctx, 31, 0x4E5C28u);
    ctx->pc = 0x4E5C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5C20u;
    // 0x4e5c24: 0x92660002  lbu         $a2, 0x2($s3) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E5590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E5590u, 0x4E5C20u, 0x4E5C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5C28u;
label_4e5c28:
    // 0x4e5c28: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4E5C28u;
    {
        const bool branch_taken_0x4e5c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C28u;
        // 0x4e5c2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c28) {
            ctx->pc = 0x4E5CBCu;
            goto label_4e5cbc;
        }
    }
    ctx->pc = 0x4E5C30u;
label_4e5c30:
    // 0x4e5c30: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4e5c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e5c34: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4E5C34u;
    {
        const bool branch_taken_0x4e5c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C34u;
        // 0x4e5c38: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c34) {
            ctx->pc = 0x4E5CB8u;
            goto label_4e5cb8;
        }
    }
    ctx->pc = 0x4E5C3Cu;
    // 0x4e5c3c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4e5c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4e5c40: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e5c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e5c44: 0xa2050009  sb          $a1, 0x9($s0)
    ctx->pc = 0x4e5c44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 5));
    // 0x4e5c48: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E5C48u;
    SET_GPR_U32(ctx, 31, 0x4E5C50u);
    ctx->pc = 0x4E5C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5C48u;
    // 0x4e5c4c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E5C48u, 0x4E5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5C50u;
label_4e5c50:
    // 0x4e5c50: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4e5c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e5c54: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x4e5c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x4e5c58: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4E5C58u;
    {
        const bool branch_taken_0x4e5c58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e5c58) {
            ctx->pc = 0x4E5C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5C58u;
            // 0x4e5c5c: 0xa2110214  sb          $s1, 0x214($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5C84u;
            goto label_4e5c84;
        }
    }
    ctx->pc = 0x4E5C60u;
    // 0x4e5c60: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4e5c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4e5c64: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e5c64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e5c68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e5c68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e5c6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e5c6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e5c70: 0xa2110214  sb          $s1, 0x214($s0)
    ctx->pc = 0x4e5c70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 17));
    // 0x4e5c74: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4e5c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4e5c78: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e5c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e5c7c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4E5C7Cu;
    {
        const bool branch_taken_0x4e5c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5C7Cu;
        // 0x4e5c80: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5c7c) {
            ctx->pc = 0x4E5CB4u;
            goto label_4e5cb4;
        }
    }
    ctx->pc = 0x4E5C84u;
label_4e5c84:
    // 0x4e5c84: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e5c84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e5c88: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e5c88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e5c8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e5c8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e5c90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e5c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e5c94: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e5c94u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e5c98: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4e5c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e5c9c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e5c9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e5ca0: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x4e5ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4e5ca4: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4e5ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4e5ca8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e5ca8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e5cac: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4e5cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4e5cb0: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x4e5cb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_4e5cb4:
    // 0x4e5cb4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4e5cb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e5cb8:
    // 0x4e5cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e5cbc:
    // 0x4e5cbc: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4E5CBCu;
    {
        const bool branch_taken_0x4e5cbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5CBCu;
        // 0x4e5cc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5cbc) {
            ctx->pc = 0x4E5CF8u;
            goto label_4e5cf8;
        }
    }
    ctx->pc = 0x4E5CC4u;
    // 0x4e5cc4: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x4e5cc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4e5cc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e5cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ccc: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4e5cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e5cd0: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x4e5cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x4e5cd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5CD4u;
    {
        const bool branch_taken_0x4e5cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5CD4u;
        // 0x4e5cd8: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5cd4) {
            ctx->pc = 0x4E5CE4u;
            goto label_4e5ce4;
        }
    }
    ctx->pc = 0x4E5CDCu;
    // 0x4e5cdc: 0xc170924  jal         func_5C2490
    ctx->pc = 0x4E5CDCu;
    SET_GPR_U32(ctx, 31, 0x4E5CE4u);
    ctx->pc = 0x4E5CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5CDCu;
    // 0x4e5ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C2490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2490u, 0x4E5CDCu, 0x4E5CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5CE4u;
label_4e5ce4:
    // 0x4e5ce4: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x4e5ce4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e5ce8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4e5ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e5cec: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4E5CECu;
    {
        const bool branch_taken_0x4e5cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e5cec) {
            ctx->pc = 0x4E5CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5CECu;
            // 0x4e5cf0: 0xa2120009  sb          $s2, 0x9($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5CF4u;
            goto label_4e5cf4;
        }
    }
    ctx->pc = 0x4E5CF4u;
label_4e5cf4:
    // 0x4e5cf4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4e5cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4e5cf8:
    // 0x4e5cf8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e5cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5cfc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e5cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5d00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e5d00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5d04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4e5d04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D0Cu;
        // 0x4e5d10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5D14u;
    // 0x4e5d14: 0x0  nop
    ctx->pc = 0x4e5d14u;
    // NOP
    // 0x4e5d18: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D18u;
        // 0x4e5d1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5D20u;
    // 0x4e5d20: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D20u;
        // 0x4e5d24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5D28u;
    // 0x4e5d28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e5d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e5d2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e5d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e5d30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e5d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e5d34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e5d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e5d38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e5d38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5d3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e5d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e5d40: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E5D40u;
    SET_GPR_U32(ctx, 31, 0x4E5D48u);
    ctx->pc = 0x4E5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5D40u;
    // 0x4e5d44: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E5D40u, 0x4E5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D48u;
label_4e5d48:
    // 0x4e5d48: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4e5d48u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4e5d4c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E5D4Cu;
    SET_GPR_U32(ctx, 31, 0x4E5D54u);
    ctx->pc = 0x4E5D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5D4Cu;
    // 0x4e5d50: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E5D4Cu, 0x4E5D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D54u;
label_4e5d54:
    // 0x4e5d54: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E5D54u;
    {
        const bool branch_taken_0x4e5d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e5d54) {
            ctx->pc = 0x4E5DA0u;
            goto label_4e5da0;
        }
    }
    ctx->pc = 0x4E5D5Cu;
    // 0x4e5d5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E5D5Cu;
    SET_GPR_U32(ctx, 31, 0x4E5D64u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E5D5Cu, 0x4E5D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D64u;
label_4e5d64:
    // 0x4e5d64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e5d68: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4E5D68u;
    {
        const bool branch_taken_0x4e5d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e5d68) {
            ctx->pc = 0x4E5DA0u;
            goto label_4e5da0;
        }
    }
    ctx->pc = 0x4E5D70u;
    // 0x4e5d70: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E5D70u;
    SET_GPR_U32(ctx, 31, 0x4E5D78u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E5D70u, 0x4E5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D78u;
label_4e5d78:
    // 0x4e5d78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e5d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e5d7c: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4E5D7Cu;
    {
        const bool branch_taken_0x4e5d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D7Cu;
        // 0x4e5d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5d7c) {
            ctx->pc = 0x4E5DB0u;
            goto label_4e5db0;
        }
    }
    ctx->pc = 0x4E5D84u;
    // 0x4e5d84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4e5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e5d88: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5D88u;
    {
        const bool branch_taken_0x4e5d88 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D88u;
        // 0x4e5d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5d88) {
            ctx->pc = 0x4E5DB0u;
            goto label_4e5db0;
        }
    }
    ctx->pc = 0x4E5D90u;
    // 0x4e5d90: 0xc151454  jal         func_545150
    ctx->pc = 0x4E5D90u;
    SET_GPR_U32(ctx, 31, 0x4E5D98u);
    ctx->pc = 0x4E5D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5D90u;
    // 0x4e5d94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4E5D90u, 0x4E5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5D98u;
label_4e5d98:
    // 0x4e5d98: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5D98u;
    {
        const bool branch_taken_0x4e5d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E5D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5D98u;
        // 0x4e5d9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5d98) {
            ctx->pc = 0x4E5DB0u;
            goto label_4e5db0;
        }
    }
    ctx->pc = 0x4E5DA0u;
label_4e5da0:
    // 0x4e5da0: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x4E5DA0u;
    SET_GPR_U32(ctx, 31, 0x4E5DA8u);
    ctx->pc = 0x4E5DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5DA0u;
    // 0x4e5da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x4E5DA0u, 0x4E5DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5DA8u;
label_4e5da8:
    // 0x4e5da8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E5DA8u;
    {
        const bool branch_taken_0x4e5da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5DA8u;
        // 0x4e5dac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5da8) {
            ctx->pc = 0x4E5DB4u;
            goto label_4e5db4;
        }
    }
    ctx->pc = 0x4E5DB0u;
label_4e5db0:
    // 0x4e5db0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e5db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4e5db4:
    // 0x4e5db4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e5db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5db8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e5db8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5DC0u;
        // 0x4e5dc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5DC8u;
    // 0x4e5dc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4e5dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4e5dcc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4e5dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e5dd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e5dd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e5dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e5dd8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4e5dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ddc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4e5ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4e5de0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e5de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5de4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4e5de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4e5de8: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4e5de8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4e5dec: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4e5decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4e5df0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4e5df0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5df4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e5df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e5df8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4e5df8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5dfc: 0x1520002c  bnez        $t1, . + 4 + (0x2C << 2)
    ctx->pc = 0x4E5DFCu;
    {
        const bool branch_taken_0x4e5dfc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5DFCu;
        // 0x4e5e00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5dfc) {
            ctx->pc = 0x4E5EB0u;
            goto label_4e5eb0;
        }
    }
    ctx->pc = 0x4E5E04u;
    // 0x4e5e04: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4e5e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4e5e08: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5E08u;
    {
        const bool branch_taken_0x4e5e08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E08u;
        // 0x4e5e0c: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e08) {
            ctx->pc = 0x4E5E20u;
            goto label_4e5e20;
        }
    }
    ctx->pc = 0x4E5E10u;
    // 0x4e5e10: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E5E10u;
    {
        const bool branch_taken_0x4e5e10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E10u;
        // 0x4e5e14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e10) {
            ctx->pc = 0x4E5E2Cu;
            goto label_4e5e2c;
        }
    }
    ctx->pc = 0x4E5E18u;
    // 0x4e5e18: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4E5E18u;
    {
        const bool branch_taken_0x4e5e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e5e18) {
            ctx->pc = 0x4E5E7Cu;
            goto label_4e5e7c;
        }
    }
    ctx->pc = 0x4E5E20u;
label_4e5e20:
    // 0x4e5e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e5e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e24: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E5E24u;
    {
        const bool branch_taken_0x4e5e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E24u;
        // 0x4e5e28: 0x260503fc  addiu       $a1, $s0, 0x3FC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e24) {
            ctx->pc = 0x4E5E6Cu;
            goto label_4e5e6c;
        }
    }
    ctx->pc = 0x4E5E2Cu;
label_4e5e2c:
    // 0x4e5e2c: 0x261203fc  addiu       $s2, $s0, 0x3FC
    ctx->pc = 0x4e5e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    // 0x4e5e30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e5e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e34: 0xc13966a  jal         func_4E59A8
    ctx->pc = 0x4E5E34u;
    SET_GPR_U32(ctx, 31, 0x4E5E3Cu);
    ctx->pc = 0x4E5E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5E34u;
    // 0x4e5e38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E59A8u;
    goto label_4e59a8;
    ctx->pc = 0x4E5E3Cu;
label_4e5e3c:
    // 0x4e5e3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e5e3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e40: 0x461000e  bgez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4E5E40u;
    {
        const bool branch_taken_0x4e5e40 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4E5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E40u;
        // 0x4e5e44: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e40) {
            ctx->pc = 0x4E5E7Cu;
            goto label_4e5e7c;
        }
    }
    ctx->pc = 0x4E5E48u;
    // 0x4e5e48: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x4e5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4e5e4c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x4e5e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4e5e50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4e5e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e54: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4E5E54u;
    SET_GPR_U32(ctx, 31, 0x4E5E5Cu);
    ctx->pc = 0x4E5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5E54u;
    // 0x4e5e58: 0x94440002  lhu         $a0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4E5E54u, 0x4E5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5E5Cu;
label_4e5e5c:
    // 0x4e5e5c: 0xa20003fe  sb          $zero, 0x3FE($s0)
    ctx->pc = 0x4e5e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e5e60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e5e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e64: 0xa20003ff  sb          $zero, 0x3FF($s0)
    ctx->pc = 0x4e5e64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1023), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e5e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e5e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e5e6c:
    // 0x4e5e6c: 0xc1395f2  jal         func_4E57C8
    ctx->pc = 0x4E5E6Cu;
    SET_GPR_U32(ctx, 31, 0x4E5E74u);
    ctx->pc = 0x4E57C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E57C8u, 0x4E5E6Cu, 0x4E5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5E74u;
label_4e5e74:
    // 0x4e5e74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e5e74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4e5e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4e5e7c:
    // 0x4e5e7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e5e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e5e80: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e5e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e5e84: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4e5e84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e5e88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4e5e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e8c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x4e5e8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x4e5e90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4e5e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e94: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x4e5e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x4e5e98: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4e5e98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e9c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4e5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4e5ea0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4e5ea0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ea4: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4e5ea4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4e5ea8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4E5EA8u;
    SET_GPR_U32(ctx, 31, 0x4E5EB0u);
    ctx->pc = 0x4E5EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5EA8u;
    // 0x4e5eac: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4E5EA8u, 0x4E5EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5EB0u;
label_4e5eb0:
    // 0x4e5eb0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e5eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e5eb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e5eb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5eb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e5eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e5ebc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e5ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5ec0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4e5ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5ec4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4e5ec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5ec8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4e5ec8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5ED0u;
        // 0x4e5ed4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5ED8u;
}

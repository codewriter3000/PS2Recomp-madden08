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

// Function: FUN_007f99b8
// Address: 0x7f99b8 - 0x7f9c18
void FUN_007f99b8_0x7f99b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f99b8_0x7f99b8");
#endif

    switch (ctx->pc) {
        case 0x7f99b8u: goto label_7f99b8;
        case 0x7f99bcu: goto label_7f99bc;
        case 0x7f99c0u: goto label_7f99c0;
        case 0x7f99c4u: goto label_7f99c4;
        case 0x7f99c8u: goto label_7f99c8;
        case 0x7f99ccu: goto label_7f99cc;
        case 0x7f99d0u: goto label_7f99d0;
        case 0x7f99d4u: goto label_7f99d4;
        case 0x7f99d8u: goto label_7f99d8;
        case 0x7f99dcu: goto label_7f99dc;
        case 0x7f99e0u: goto label_7f99e0;
        case 0x7f99e4u: goto label_7f99e4;
        case 0x7f99e8u: goto label_7f99e8;
        case 0x7f99ecu: goto label_7f99ec;
        case 0x7f99f0u: goto label_7f99f0;
        case 0x7f99f4u: goto label_7f99f4;
        case 0x7f99f8u: goto label_7f99f8;
        case 0x7f99fcu: goto label_7f99fc;
        case 0x7f9a00u: goto label_7f9a00;
        case 0x7f9a04u: goto label_7f9a04;
        case 0x7f9a08u: goto label_7f9a08;
        case 0x7f9a0cu: goto label_7f9a0c;
        case 0x7f9a10u: goto label_7f9a10;
        case 0x7f9a14u: goto label_7f9a14;
        case 0x7f9a18u: goto label_7f9a18;
        case 0x7f9a1cu: goto label_7f9a1c;
        case 0x7f9a20u: goto label_7f9a20;
        case 0x7f9a24u: goto label_7f9a24;
        case 0x7f9a28u: goto label_7f9a28;
        case 0x7f9a2cu: goto label_7f9a2c;
        case 0x7f9a30u: goto label_7f9a30;
        case 0x7f9a34u: goto label_7f9a34;
        case 0x7f9a38u: goto label_7f9a38;
        case 0x7f9a3cu: goto label_7f9a3c;
        case 0x7f9a40u: goto label_7f9a40;
        case 0x7f9a44u: goto label_7f9a44;
        case 0x7f9a48u: goto label_7f9a48;
        case 0x7f9a4cu: goto label_7f9a4c;
        case 0x7f9a50u: goto label_7f9a50;
        case 0x7f9a54u: goto label_7f9a54;
        case 0x7f9a58u: goto label_7f9a58;
        case 0x7f9a5cu: goto label_7f9a5c;
        case 0x7f9a60u: goto label_7f9a60;
        case 0x7f9a64u: goto label_7f9a64;
        case 0x7f9a68u: goto label_7f9a68;
        case 0x7f9a6cu: goto label_7f9a6c;
        case 0x7f9a70u: goto label_7f9a70;
        case 0x7f9a74u: goto label_7f9a74;
        case 0x7f9a78u: goto label_7f9a78;
        case 0x7f9a7cu: goto label_7f9a7c;
        case 0x7f9a80u: goto label_7f9a80;
        case 0x7f9a84u: goto label_7f9a84;
        case 0x7f9a88u: goto label_7f9a88;
        case 0x7f9a8cu: goto label_7f9a8c;
        case 0x7f9a90u: goto label_7f9a90;
        case 0x7f9a94u: goto label_7f9a94;
        case 0x7f9a98u: goto label_7f9a98;
        case 0x7f9a9cu: goto label_7f9a9c;
        case 0x7f9aa0u: goto label_7f9aa0;
        case 0x7f9aa4u: goto label_7f9aa4;
        case 0x7f9aa8u: goto label_7f9aa8;
        case 0x7f9aacu: goto label_7f9aac;
        case 0x7f9ab0u: goto label_7f9ab0;
        case 0x7f9ab4u: goto label_7f9ab4;
        case 0x7f9ab8u: goto label_7f9ab8;
        case 0x7f9abcu: goto label_7f9abc;
        case 0x7f9ac0u: goto label_7f9ac0;
        case 0x7f9ac4u: goto label_7f9ac4;
        case 0x7f9ac8u: goto label_7f9ac8;
        case 0x7f9accu: goto label_7f9acc;
        case 0x7f9ad0u: goto label_7f9ad0;
        case 0x7f9ad4u: goto label_7f9ad4;
        case 0x7f9ad8u: goto label_7f9ad8;
        case 0x7f9adcu: goto label_7f9adc;
        case 0x7f9ae0u: goto label_7f9ae0;
        case 0x7f9ae4u: goto label_7f9ae4;
        case 0x7f9ae8u: goto label_7f9ae8;
        case 0x7f9aecu: goto label_7f9aec;
        case 0x7f9af0u: goto label_7f9af0;
        case 0x7f9af4u: goto label_7f9af4;
        case 0x7f9af8u: goto label_7f9af8;
        case 0x7f9afcu: goto label_7f9afc;
        case 0x7f9b00u: goto label_7f9b00;
        case 0x7f9b04u: goto label_7f9b04;
        case 0x7f9b08u: goto label_7f9b08;
        case 0x7f9b0cu: goto label_7f9b0c;
        case 0x7f9b10u: goto label_7f9b10;
        case 0x7f9b14u: goto label_7f9b14;
        case 0x7f9b18u: goto label_7f9b18;
        case 0x7f9b1cu: goto label_7f9b1c;
        case 0x7f9b20u: goto label_7f9b20;
        case 0x7f9b24u: goto label_7f9b24;
        case 0x7f9b28u: goto label_7f9b28;
        case 0x7f9b2cu: goto label_7f9b2c;
        case 0x7f9b30u: goto label_7f9b30;
        case 0x7f9b34u: goto label_7f9b34;
        case 0x7f9b38u: goto label_7f9b38;
        case 0x7f9b3cu: goto label_7f9b3c;
        case 0x7f9b40u: goto label_7f9b40;
        case 0x7f9b44u: goto label_7f9b44;
        case 0x7f9b48u: goto label_7f9b48;
        case 0x7f9b4cu: goto label_7f9b4c;
        case 0x7f9b50u: goto label_7f9b50;
        case 0x7f9b54u: goto label_7f9b54;
        case 0x7f9b58u: goto label_7f9b58;
        case 0x7f9b5cu: goto label_7f9b5c;
        case 0x7f9b60u: goto label_7f9b60;
        case 0x7f9b64u: goto label_7f9b64;
        case 0x7f9b68u: goto label_7f9b68;
        case 0x7f9b6cu: goto label_7f9b6c;
        case 0x7f9b70u: goto label_7f9b70;
        case 0x7f9b74u: goto label_7f9b74;
        case 0x7f9b78u: goto label_7f9b78;
        case 0x7f9b7cu: goto label_7f9b7c;
        case 0x7f9b80u: goto label_7f9b80;
        case 0x7f9b84u: goto label_7f9b84;
        case 0x7f9b88u: goto label_7f9b88;
        case 0x7f9b8cu: goto label_7f9b8c;
        case 0x7f9b90u: goto label_7f9b90;
        case 0x7f9b94u: goto label_7f9b94;
        case 0x7f9b98u: goto label_7f9b98;
        case 0x7f9b9cu: goto label_7f9b9c;
        case 0x7f9ba0u: goto label_7f9ba0;
        case 0x7f9ba4u: goto label_7f9ba4;
        case 0x7f9ba8u: goto label_7f9ba8;
        case 0x7f9bacu: goto label_7f9bac;
        case 0x7f9bb0u: goto label_7f9bb0;
        case 0x7f9bb4u: goto label_7f9bb4;
        case 0x7f9bb8u: goto label_7f9bb8;
        case 0x7f9bbcu: goto label_7f9bbc;
        case 0x7f9bc0u: goto label_7f9bc0;
        case 0x7f9bc4u: goto label_7f9bc4;
        case 0x7f9bc8u: goto label_7f9bc8;
        case 0x7f9bccu: goto label_7f9bcc;
        case 0x7f9bd0u: goto label_7f9bd0;
        case 0x7f9bd4u: goto label_7f9bd4;
        case 0x7f9bd8u: goto label_7f9bd8;
        case 0x7f9bdcu: goto label_7f9bdc;
        case 0x7f9be0u: goto label_7f9be0;
        case 0x7f9be4u: goto label_7f9be4;
        case 0x7f9be8u: goto label_7f9be8;
        case 0x7f9becu: goto label_7f9bec;
        case 0x7f9bf0u: goto label_7f9bf0;
        case 0x7f9bf4u: goto label_7f9bf4;
        case 0x7f9bf8u: goto label_7f9bf8;
        case 0x7f9bfcu: goto label_7f9bfc;
        case 0x7f9c00u: goto label_7f9c00;
        case 0x7f9c04u: goto label_7f9c04;
        case 0x7f9c08u: goto label_7f9c08;
        case 0x7f9c0cu: goto label_7f9c0c;
        case 0x7f9c10u: goto label_7f9c10;
        case 0x7f9c14u: goto label_7f9c14;
        default: break;
    }

    ctx->pc = 0x7f99b8u;

label_7f99b8:
    // 0x7f99b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7f99b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7f99bc:
    // 0x7f99bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7f99bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7f99c0:
    // 0x7f99c0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x7f99c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_7f99c4:
    // 0x7f99c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7f99c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7f99c8:
    // 0x7f99c8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7f99c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7f99cc:
    // 0x7f99cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7f99ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7f99d0:
    // 0x7f99d0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7f99d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7f99d4:
    // 0x7f99d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7f99d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7f99d8:
    // 0x7f99d8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7f99d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7f99dc:
    // 0x7f99dc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f99dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7f99e0:
    // 0x7f99e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f99e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7f99e4:
    // 0x7f99e4: 0xc1fe042  jal         func_7F8108
label_7f99e8:
    if (ctx->pc == 0x7F99E8u) {
        ctx->pc = 0x7F99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F99E4u;
        // 0x7f99e8: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F99ECu;
        goto label_7f99ec;
    }
    ctx->pc = 0x7F99E4u;
    SET_GPR_U32(ctx, 31, 0x7F99ECu);
    ctx->pc = 0x7F99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F99E4u;
    // 0x7f99e8: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F99E4u, 0x7F99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F99ECu;
label_7f99ec:
    // 0x7f99ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f99ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f99f0:
    // 0x7f99f0: 0x16200081  bnez        $s1, . + 4 + (0x81 << 2)
label_7f99f4:
    if (ctx->pc == 0x7F99F4u) {
        ctx->pc = 0x7F99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F99F0u;
        // 0x7f99f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F99F8u;
        goto label_7f99f8;
    }
    ctx->pc = 0x7F99F0u;
    {
        const bool branch_taken_0x7f99f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F99F0u;
        // 0x7f99f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f99f0) {
            ctx->pc = 0x7F9BF8u;
            goto label_7f9bf8;
        }
    }
    ctx->pc = 0x7F99F8u;
label_7f99f8:
    // 0x7f99f8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7f99f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f99fc:
    // 0x7f99fc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x7f99fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_7f9a00:
    // 0x7f9a00: 0x1460005b  bnez        $v1, . + 4 + (0x5B << 2)
label_7f9a04:
    if (ctx->pc == 0x7F9A04u) {
        ctx->pc = 0x7F9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A00u;
        // 0x7f9a04: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9A08u;
        goto label_7f9a08;
    }
    ctx->pc = 0x7F9A00u;
    {
        const bool branch_taken_0x7f9a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A00u;
        // 0x7f9a04: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9a00) {
            ctx->pc = 0x7F9B70u;
            goto label_7f9b70;
        }
    }
    ctx->pc = 0x7F9A08u;
label_7f9a08:
    // 0x7f9a08: 0x90e2004a  lbu         $v0, 0x4A($a3)
    ctx->pc = 0x7f9a08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 74)));
label_7f9a0c:
    // 0x7f9a0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f9a0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f9a10:
    // 0x7f9a10: 0x8f882050  lw          $t0, 0x2050($gp)
    ctx->pc = 0x7f9a10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7f9a14:
    // 0x7f9a14: 0x24e6004c  addiu       $a2, $a3, 0x4C
    ctx->pc = 0x7f9a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 76));
label_7f9a18:
    // 0x7f9a18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7f9a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7f9a1c:
    // 0x7f9a1c: 0x24e50058  addiu       $a1, $a3, 0x58
    ctx->pc = 0x7f9a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 88));
label_7f9a20:
    // 0x7f9a20: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x7f9a20u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_7f9a24:
    // 0x7f9a24: 0x92100  sll         $a0, $t1, 4
    ctx->pc = 0x7f9a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
label_7f9a28:
    // 0x7f9a28: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x7f9a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_7f9a2c:
    // 0x7f9a2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f9a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7f9a30:
    // 0x7f9a30: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7f9a30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7f9a34:
    // 0x7f9a34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7f9a38:
    if (ctx->pc == 0x7F9A38u) {
        ctx->pc = 0x7F9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A34u;
        // 0x7f9a38: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9A3Cu;
        goto label_7f9a3c;
    }
    ctx->pc = 0x7F9A34u;
    {
        const bool branch_taken_0x7f9a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A34u;
        // 0x7f9a38: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9a34) {
            ctx->pc = 0x7F9A4Cu;
            goto label_7f9a4c;
        }
    }
    ctx->pc = 0x7F9A3Cu;
label_7f9a3c:
    // 0x7f9a3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7f9a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7f9a40:
    // 0x7f9a40: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x7f9a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7f9a44:
    // 0x7f9a44: 0x318c2  srl         $v1, $v1, 3
    ctx->pc = 0x7f9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
label_7f9a48:
    // 0x7f9a48: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x7f9a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7f9a4c:
    // 0x7f9a4c: 0x25230001  addiu       $v1, $t1, 0x1
    ctx->pc = 0x7f9a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_7f9a50:
    // 0x7f9a50: 0x90e2004a  lbu         $v0, 0x4A($a3)
    ctx->pc = 0x7f9a50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 74)));
label_7f9a54:
    // 0x7f9a54: 0x306900ff  andi        $t1, $v1, 0xFF
    ctx->pc = 0x7f9a54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_7f9a58:
    // 0x7f9a58: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x7f9a58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7f9a5c:
    // 0x7f9a5c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
label_7f9a60:
    if (ctx->pc == 0x7F9A60u) {
        ctx->pc = 0x7F9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A5Cu;
        // 0x7f9a60: 0x92100  sll         $a0, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9A64u;
        goto label_7f9a64;
    }
    ctx->pc = 0x7F9A5Cu;
    {
        const bool branch_taken_0x7f9a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A5Cu;
        // 0x7f9a60: 0x92100  sll         $a0, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9a5c) {
            ctx->pc = 0x7F9A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9a28;
        }
    }
    ctx->pc = 0x7F9A64u;
label_7f9a64:
    // 0x7f9a64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f9a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7f9a68:
    // 0x7f9a68: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7f9a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7f9a6c:
    // 0x7f9a6c: 0x26040003  addiu       $a0, $s0, 0x3
    ctx->pc = 0x7f9a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
label_7f9a70:
    // 0x7f9a70: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x7f9a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_7f9a74:
    // 0x7f9a74: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x7f9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7f9a78:
    // 0x7f9a78: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
label_7f9a7c:
    if (ctx->pc == 0x7F9A7Cu) {
        ctx->pc = 0x7F9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A78u;
        // 0x7f9a7c: 0x828024  and         $s0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9A80u;
        goto label_7f9a80;
    }
    ctx->pc = 0x7F9A78u;
    {
        const bool branch_taken_0x7f9a78 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A78u;
        // 0x7f9a7c: 0x828024  and         $s0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9a78) {
            ctx->pc = 0x7F9A98u;
            goto label_7f9a98;
        }
    }
    ctx->pc = 0x7F9A80u;
label_7f9a80:
    // 0x7f9a80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f9a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7f9a84:
    // 0x7f9a84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f9a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f9a88:
    // 0x7f9a88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7f9a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7f9a8c:
    // 0x7f9a8c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7f9a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_7f9a90:
    // 0x7f9a90: 0x100f809  jalr        $t0
label_7f9a94:
    if (ctx->pc == 0x7F9A94u) {
        ctx->pc = 0x7F9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A90u;
        // 0x7f9a94: 0xafb40008  sw          $s4, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9A98u;
        goto label_7f9a98;
    }
    ctx->pc = 0x7F9A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x7F9A98u);
        ctx->pc = 0x7F9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9A90u;
        // 0x7f9a94: 0xafb40008  sw          $s4, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9A90u, 0x7F9A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F9A98u;
label_7f9a98:
    // 0x7f9a98: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7f9a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7f9a9c:
    // 0x7f9a9c: 0x102840  sll         $a1, $s0, 1
    ctx->pc = 0x7f9a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_7f9aa0:
    // 0x7f9aa0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x7f9aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f9aa4:
    // 0x7f9aa4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7f9aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7f9aa8:
    // 0x7f9aa8: 0xc1fdd66  jal         func_7F7598
label_7f9aac:
    if (ctx->pc == 0x7F9AACu) {
        ctx->pc = 0x7F9AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9AA8u;
        // 0x7f9aac: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9AB0u;
        goto label_7f9ab0;
    }
    ctx->pc = 0x7F9AA8u;
    SET_GPR_U32(ctx, 31, 0x7F9AB0u);
    ctx->pc = 0x7F9AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9AA8u;
    // 0x7f9aac: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7F9AA8u, 0x7F9AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9AB0u;
label_7f9ab0:
    // 0x7f9ab0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x7f9ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f9ab4:
    // 0x7f9ab4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7f9ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f9ab8:
    // 0x7f9ab8: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x7f9ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7f9abc:
    // 0x7f9abc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7f9abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7f9ac0:
    // 0x7f9ac0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x7f9ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_7f9ac4:
    // 0x7f9ac4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_7f9ac8:
    if (ctx->pc == 0x7F9AC8u) {
        ctx->pc = 0x7F9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9AC4u;
        // 0x7f9ac8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9ACCu;
        goto label_7f9acc;
    }
    ctx->pc = 0x7F9AC4u;
    {
        const bool branch_taken_0x7f9ac4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9AC4u;
        // 0x7f9ac8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9ac4) {
            ctx->pc = 0x7F9AECu;
            goto label_7f9aec;
        }
    }
    ctx->pc = 0x7F9ACCu;
label_7f9acc:
    // 0x7f9acc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f9accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7f9ad0:
    // 0x7f9ad0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7f9ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f9ad4:
    // 0x7f9ad4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f9ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7f9ad8:
    // 0x7f9ad8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7f9ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7f9adc:
    // 0x7f9adc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7f9adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7f9ae0:
    // 0x7f9ae0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f9ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f9ae4:
    // 0x7f9ae4: 0xa0f809  jalr        $a1
label_7f9ae8:
    if (ctx->pc == 0x7F9AE8u) {
        ctx->pc = 0x7F9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9AE4u;
        // 0x7f9ae8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9AECu;
        goto label_7f9aec;
    }
    ctx->pc = 0x7F9AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7F9AECu);
        ctx->pc = 0x7F9AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9AE4u;
        // 0x7f9ae8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9AE4u, 0x7F9AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F9AECu;
label_7f9aec:
    // 0x7f9aec: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x7f9aecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f9af0:
    // 0x7f9af0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f9af0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f9af4:
    // 0x7f9af4: 0x90c3004a  lbu         $v1, 0x4A($a2)
    ctx->pc = 0x7f9af4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 74)));
label_7f9af8:
    // 0x7f9af8: 0x24c8004c  addiu       $t0, $a2, 0x4C
    ctx->pc = 0x7f9af8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
label_7f9afc:
    // 0x7f9afc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x7f9afcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7f9b00:
    // 0x7f9b00: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x7f9b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_7f9b04:
    // 0x7f9b04: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
label_7f9b08:
    if (ctx->pc == 0x7F9B08u) {
        ctx->pc = 0x7F9B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B04u;
        // 0x7f9b08: 0x28100  sll         $s0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9B0Cu;
        goto label_7f9b0c;
    }
    ctx->pc = 0x7F9B04u;
    {
        const bool branch_taken_0x7f9b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B04u;
        // 0x7f9b08: 0x28100  sll         $s0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9b04) {
            ctx->pc = 0x7F9B70u;
            goto label_7f9b70;
        }
    }
    ctx->pc = 0x7F9B0Cu;
label_7f9b0c:
    // 0x7f9b0c: 0x0  nop
    ctx->pc = 0x7f9b0cu;
    // NOP
label_7f9b10:
    // 0x7f9b10: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x7f9b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7f9b14:
    // 0x7f9b14: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7f9b14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7f9b18:
    // 0x7f9b18: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_7f9b1c:
    if (ctx->pc == 0x7F9B1Cu) {
        ctx->pc = 0x7F9B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B18u;
        // 0x7f9b1c: 0x92900  sll         $a1, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9B20u;
        goto label_7f9b20;
    }
    ctx->pc = 0x7F9B18u;
    {
        const bool branch_taken_0x7f9b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B18u;
        // 0x7f9b1c: 0x92900  sll         $a1, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9b18) {
            ctx->pc = 0x7F9B50u;
            goto label_7f9b50;
        }
    }
    ctx->pc = 0x7F9B20u;
label_7f9b20:
    // 0x7f9b20: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7f9b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_7f9b24:
    // 0x7f9b24: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x7f9b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_7f9b28:
    // 0x7f9b28: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7f9b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7f9b2c:
    // 0x7f9b2c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7f9b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_7f9b30:
    // 0x7f9b30: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x7f9b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f9b34:
    // 0x7f9b34: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x7f9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_7f9b38:
    // 0x7f9b38: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x7f9b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_7f9b3c:
    // 0x7f9b3c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7f9b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7f9b40:
    // 0x7f9b40: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x7f9b40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_7f9b44:
    // 0x7f9b44: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x7f9b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_7f9b48:
    // 0x7f9b48: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7f9b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_7f9b4c:
    // 0x7f9b4c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7f9b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7f9b50:
    // 0x7f9b50: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x7f9b50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7f9b54:
    // 0x7f9b54: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x7f9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_7f9b58:
    // 0x7f9b58: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x7f9b58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f9b5c:
    // 0x7f9b5c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x7f9b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
label_7f9b60:
    // 0x7f9b60: 0x90c2004a  lbu         $v0, 0x4A($a2)
    ctx->pc = 0x7f9b60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 74)));
label_7f9b64:
    // 0x7f9b64: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x7f9b64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7f9b68:
    // 0x7f9b68: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
label_7f9b6c:
    if (ctx->pc == 0x7F9B6Cu) {
        ctx->pc = 0x7F9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B68u;
        // 0x7f9b6c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9B70u;
        goto label_7f9b70;
    }
    ctx->pc = 0x7F9B68u;
    {
        const bool branch_taken_0x7f9b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B68u;
        // 0x7f9b6c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9b68) {
            ctx->pc = 0x7F9B10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9b10;
        }
    }
    ctx->pc = 0x7F9B70u;
label_7f9b70:
    // 0x7f9b70: 0x5620001e  bnel        $s1, $zero, . + 4 + (0x1E << 2)
label_7f9b74:
    if (ctx->pc == 0x7F9B74u) {
        ctx->pc = 0x7F9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B70u;
        // 0x7f9b74: 0xace00010  sw          $zero, 0x10($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9B78u;
        goto label_7f9b78;
    }
    ctx->pc = 0x7F9B70u;
    {
        const bool branch_taken_0x7f9b70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f9b70) {
            ctx->pc = 0x7F9B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9B70u;
            // 0x7f9b74: 0xace00010  sw          $zero, 0x10($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9BECu;
            goto label_7f9bec;
        }
    }
    ctx->pc = 0x7F9B78u;
label_7f9b78:
    // 0x7f9b78: 0x8ce20030  lw          $v0, 0x30($a3)
    ctx->pc = 0x7f9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
label_7f9b7c:
    // 0x7f9b7c: 0x12620010  beq         $s3, $v0, . + 4 + (0x10 << 2)
label_7f9b80:
    if (ctx->pc == 0x7F9B80u) {
        ctx->pc = 0x7F9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B7Cu;
        // 0x7f9b80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9B84u;
        goto label_7f9b84;
    }
    ctx->pc = 0x7F9B7Cu;
    {
        const bool branch_taken_0x7f9b7c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F9B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B7Cu;
        // 0x7f9b80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9b7c) {
            ctx->pc = 0x7F9BC0u;
            goto label_7f9bc0;
        }
    }
    ctx->pc = 0x7F9B84u;
label_7f9b84:
    // 0x7f9b84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f9b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7f9b88:
    // 0x7f9b88: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
label_7f9b8c:
    if (ctx->pc == 0x7F9B8Cu) {
        ctx->pc = 0x7F9B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9B88u;
        // 0x7f9b8c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9B90u;
        goto label_7f9b90;
    }
    ctx->pc = 0x7F9B88u;
    {
        const bool branch_taken_0x7f9b88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9b88) {
            ctx->pc = 0x7F9B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9B88u;
            // 0x7f9b8c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9BA4u;
            goto label_7f9ba4;
        }
    }
    ctx->pc = 0x7F9B90u;
label_7f9b90:
    // 0x7f9b90: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7f9b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7f9b94:
    // 0x7f9b94: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7f9b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7f9b98:
    // 0x7f9b98: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x7f9b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_7f9b9c:
    // 0x7f9b9c: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x7f9b9cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_7f9ba0:
    // 0x7f9ba0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7f9ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7f9ba4:
    // 0x7f9ba4: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x7f9ba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_7f9ba8:
    // 0x7f9ba8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7f9bac:
    if (ctx->pc == 0x7F9BACu) {
        ctx->pc = 0x7F9BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BA8u;
        // 0x7f9bac: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9BB0u;
        goto label_7f9bb0;
    }
    ctx->pc = 0x7F9BA8u;
    {
        const bool branch_taken_0x7f9ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BA8u;
        // 0x7f9bac: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9ba8) {
            ctx->pc = 0x7F9BC4u;
            goto label_7f9bc4;
        }
    }
    ctx->pc = 0x7F9BB0u;
label_7f9bb0:
    // 0x7f9bb0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7f9bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7f9bb4:
    // 0x7f9bb4: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x7f9bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_7f9bb8:
    // 0x7f9bb8: 0x1663fff3  bne         $s3, $v1, . + 4 + (-0xD << 2)
label_7f9bbc:
    if (ctx->pc == 0x7F9BBCu) {
        ctx->pc = 0x7F9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BB8u;
        // 0x7f9bbc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9BC0u;
        goto label_7f9bc0;
    }
    ctx->pc = 0x7F9BB8u;
    {
        const bool branch_taken_0x7f9bb8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x7F9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BB8u;
        // 0x7f9bbc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9bb8) {
            ctx->pc = 0x7F9B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9b88;
        }
    }
    ctx->pc = 0x7F9BC0u;
label_7f9bc0:
    // 0x7f9bc0: 0x2411000e  addiu       $s1, $zero, 0xE
    ctx->pc = 0x7f9bc0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_7f9bc4:
    // 0x7f9bc4: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
label_7f9bc8:
    if (ctx->pc == 0x7F9BC8u) {
        ctx->pc = 0x7F9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BC4u;
        // 0x7f9bc8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9BCCu;
        goto label_7f9bcc;
    }
    ctx->pc = 0x7F9BC4u;
    {
        const bool branch_taken_0x7f9bc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BC4u;
        // 0x7f9bc8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9bc4) {
            ctx->pc = 0x7F9BF8u;
            goto label_7f9bf8;
        }
    }
    ctx->pc = 0x7F9BCCu;
label_7f9bcc:
    // 0x7f9bcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7f9bd0:
    // 0x7f9bd0: 0x12420004  beq         $s2, $v0, . + 4 + (0x4 << 2)
label_7f9bd4:
    if (ctx->pc == 0x7F9BD4u) {
        ctx->pc = 0x7F9BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BD0u;
        // 0x7f9bd4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9BD8u;
        goto label_7f9bd8;
    }
    ctx->pc = 0x7F9BD0u;
    {
        const bool branch_taken_0x7f9bd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F9BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BD0u;
        // 0x7f9bd4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9bd0) {
            ctx->pc = 0x7F9BE4u;
            goto label_7f9be4;
        }
    }
    ctx->pc = 0x7F9BD8u;
label_7f9bd8:
    // 0x7f9bd8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7f9bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7f9bdc:
    // 0x7f9bdc: 0x10000005  b           . + 4 + (0x5 << 2)
label_7f9be0:
    if (ctx->pc == 0x7F9BE0u) {
        ctx->pc = 0x7F9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BDCu;
        // 0x7f9be0: 0xac530030  sw          $s3, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9BE4u;
        goto label_7f9be4;
    }
    ctx->pc = 0x7F9BDCu;
    {
        const bool branch_taken_0x7f9bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BDCu;
        // 0x7f9be0: 0xac530030  sw          $s3, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9bdc) {
            ctx->pc = 0x7F9BF4u;
            goto label_7f9bf4;
        }
    }
    ctx->pc = 0x7F9BE4u;
label_7f9be4:
    // 0x7f9be4: 0x10000003  b           . + 4 + (0x3 << 2)
label_7f9be8:
    if (ctx->pc == 0x7F9BE8u) {
        ctx->pc = 0x7F9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BE4u;
        // 0x7f9be8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9BECu;
        goto label_7f9bec;
    }
    ctx->pc = 0x7F9BE4u;
    {
        const bool branch_taken_0x7f9be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9BE4u;
        // 0x7f9be8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9be4) {
            ctx->pc = 0x7F9BF4u;
            goto label_7f9bf4;
        }
    }
    ctx->pc = 0x7F9BECu;
label_7f9bec:
    // 0x7f9bec: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x7f9becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7f9bf0:
    // 0x7f9bf0: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x7f9bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
label_7f9bf4:
    // 0x7f9bf4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7f9bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f9bf8:
    // 0x7f9bf8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7f9bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7f9bfc:
    // 0x7f9bfc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7f9bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7f9c00:
    // 0x7f9c00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7f9c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7f9c04:
    // 0x7f9c04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7f9c04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f9c08:
    // 0x7f9c08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7f9c08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f9c0c:
    // 0x7f9c0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f9c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7f9c10:
    // 0x7f9c10: 0x3e00008  jr          $ra
label_7f9c14:
    if (ctx->pc == 0x7F9C14u) {
        ctx->pc = 0x7F9C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9C10u;
        // 0x7f9c14: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F9C18u;
        goto label_fallthrough_0x7f9c10;
    }
    ctx->pc = 0x7F9C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9C10u;
        // 0x7f9c14: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7f9c10:
    ctx->pc = 0x7F9C18u;
}

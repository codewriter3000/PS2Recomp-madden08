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

// Function: sub_00678BE8
// Address: 0x678be8 - 0x678d08
void sub_00678BE8_0x678be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678BE8_0x678be8");
#endif

    switch (ctx->pc) {
        case 0x678c6cu: goto label_678c6c;
        case 0x678c78u: goto label_678c78;
        case 0x678c88u: goto label_678c88;
        case 0x678c94u: goto label_678c94;
        case 0x678ca4u: goto label_678ca4;
        case 0x678cb8u: goto label_678cb8;
        case 0x678cc4u: goto label_678cc4;
        case 0x678cd4u: goto label_678cd4;
        case 0x678ce4u: goto label_678ce4;
        default: break;
    }

    ctx->pc = 0x678be8u;

    // 0x678be8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x678be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x678bec: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x678becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x678bf0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x678bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x678bf4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x678bf4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x678bf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x678bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x678bfc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x678bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x678c00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x678c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x678c04: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x678C04u;
    {
        const bool branch_taken_0x678c04 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x678C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678C04u;
        // 0x678c08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678c04) {
            ctx->pc = 0x678C1Cu;
            goto label_678c1c;
        }
    }
    ctx->pc = 0x678C0Cu;
    // 0x678c0c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x678c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x678c10: 0x24533000  addiu       $s3, $v0, 0x3000
    ctx->pc = 0x678c10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12288));
    // 0x678c14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x678C14u;
    {
        const bool branch_taken_0x678c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x678C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678C14u;
        // 0x678c18: 0x2672ffec  addiu       $s2, $s3, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678c14) {
            ctx->pc = 0x678C28u;
            goto label_678c28;
        }
    }
    ctx->pc = 0x678C1Cu;
label_678c1c:
    // 0x678c1c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x678c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x678c20: 0x24532fec  addiu       $s3, $v0, 0x2FEC
    ctx->pc = 0x678c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12268));
    // 0x678c24: 0x26720014  addiu       $s2, $s3, 0x14
    ctx->pc = 0x678c24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_678c28:
    // 0x678c28: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x678c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x678c2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x678c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x678c30: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x678C30u;
    {
        const bool branch_taken_0x678c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x678C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678C30u;
        // 0x678c34: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x678c30) {
            ctx->pc = 0x678CACu;
            goto label_678cac;
        }
    }
    ctx->pc = 0x678C38u;
    // 0x678c38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x678C38u;
    {
        const bool branch_taken_0x678c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x678C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678C38u;
        // 0x678c3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678c38) {
            ctx->pc = 0x678C50u;
            goto label_678c50;
        }
    }
    ctx->pc = 0x678C40u;
    // 0x678c40: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x678C40u;
    {
        const bool branch_taken_0x678c40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x678c40) {
            ctx->pc = 0x678C64u;
            goto label_678c64;
        }
    }
    ctx->pc = 0x678C48u;
    // 0x678c48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x678C48u;
    {
        const bool branch_taken_0x678c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x678c48) {
            ctx->pc = 0x678CD4u;
            goto label_678cd4;
        }
    }
    ctx->pc = 0x678C50u;
label_678c50:
    // 0x678c50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x678c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x678c54: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x678C54u;
    {
        const bool branch_taken_0x678c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x678c54) {
            ctx->pc = 0x678CCCu;
            goto label_678ccc;
        }
    }
    ctx->pc = 0x678C5Cu;
    // 0x678c5c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x678C5Cu;
    {
        const bool branch_taken_0x678c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x678c5c) {
            ctx->pc = 0x678CD4u;
            goto label_678cd4;
        }
    }
    ctx->pc = 0x678C64u;
label_678c64:
    // 0x678c64: 0xc087484  jal         func_21D210
    ctx->pc = 0x678C64u;
    SET_GPR_U32(ctx, 31, 0x678C6Cu);
    ctx->pc = 0x678C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678C64u;
    // 0x678c68: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x678C64u, 0x678C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678C6Cu;
label_678c6c:
    // 0x678c6c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x678c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x678c70: 0xc087484  jal         func_21D210
    ctx->pc = 0x678C70u;
    SET_GPR_U32(ctx, 31, 0x678C78u);
    ctx->pc = 0x678C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678C70u;
    // 0x678c74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D210u, 0x678C70u, 0x678C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678C78u;
label_678c78:
    // 0x678c78: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x678c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x678c7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x678c7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678c80: 0xc0874a0  jal         func_21D280
    ctx->pc = 0x678C80u;
    SET_GPR_U32(ctx, 31, 0x678C88u);
    ctx->pc = 0x678C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678C80u;
    // 0x678c84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D280u, 0x678C80u, 0x678C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678C88u;
label_678c88:
    // 0x678c88: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x678c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x678c8c: 0xc0874a0  jal         func_21D280
    ctx->pc = 0x678C8Cu;
    SET_GPR_U32(ctx, 31, 0x678C94u);
    ctx->pc = 0x678C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678C8Cu;
    // 0x678c90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D280u, 0x678C8Cu, 0x678C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678C94u;
label_678c94:
    // 0x678c94: 0x8e65000c  lw          $a1, 0xC($s3)
    ctx->pc = 0x678c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x678c98: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x678c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x678c9c: 0xc087564  jal         func_21D590
    ctx->pc = 0x678C9Cu;
    SET_GPR_U32(ctx, 31, 0x678CA4u);
    ctx->pc = 0x678CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678C9Cu;
    // 0x678ca0: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D590u, 0x678C9Cu, 0x678CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678CA4u;
label_678ca4:
    // 0x678ca4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x678CA4u;
    {
        const bool branch_taken_0x678ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x678ca4) {
            ctx->pc = 0x678CD4u;
            goto label_678cd4;
        }
    }
    ctx->pc = 0x678CACu;
label_678cac:
    // 0x678cac: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x678cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x678cb0: 0xc087500  jal         func_21D400
    ctx->pc = 0x678CB0u;
    SET_GPR_U32(ctx, 31, 0x678CB8u);
    ctx->pc = 0x678CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678CB0u;
    // 0x678cb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x678CB0u, 0x678CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678CB8u;
label_678cb8:
    // 0x678cb8: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x678cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x678cbc: 0xc087500  jal         func_21D400
    ctx->pc = 0x678CBCu;
    SET_GPR_U32(ctx, 31, 0x678CC4u);
    ctx->pc = 0x678CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678CBCu;
    // 0x678cc0: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x678CBCu, 0x678CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678CC4u;
label_678cc4:
    // 0x678cc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x678CC4u;
    {
        const bool branch_taken_0x678cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x678cc4) {
            ctx->pc = 0x678CD4u;
            goto label_678cd4;
        }
    }
    ctx->pc = 0x678CCCu;
label_678ccc:
    // 0x678ccc: 0xc19e0b2  jal         func_6782C8
    ctx->pc = 0x678CCCu;
    SET_GPR_U32(ctx, 31, 0x678CD4u);
    ctx->pc = 0x678CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678CCCu;
    // 0x678cd0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6782C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6782C8u, 0x678CCCu, 0x678CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678CD4u;
label_678cd4:
    // 0x678cd4: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x678CD4u;
    {
        const bool branch_taken_0x678cd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x678CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678CD4u;
        // 0x678cd8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678cd4) {
            ctx->pc = 0x678CE8u;
            goto label_678ce8;
        }
    }
    ctx->pc = 0x678CDCu;
    // 0x678cdc: 0xc18ce54  jal         func_633950
    ctx->pc = 0x678CDCu;
    SET_GPR_U32(ctx, 31, 0x678CE4u);
    ctx->pc = 0x678CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678CDCu;
    // 0x678ce0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x678CDCu, 0x678CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678CE4u;
label_678ce4:
    // 0x678ce4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x678ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_678ce8:
    // 0x678ce8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x678ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x678cec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x678cecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x678cf0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x678cf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x678cf4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x678cf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x678CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678CFCu;
        // 0x678d00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678D04u;
    // 0x678d04: 0x0  nop
    ctx->pc = 0x678d04u;
    // NOP
}

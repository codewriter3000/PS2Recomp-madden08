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

// Function: sub_00475BC0
// Address: 0x475bc0 - 0x475d98
void sub_00475BC0_0x475bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00475BC0_0x475bc0");
#endif

    switch (ctx->pc) {
        case 0x475bd4u: goto label_475bd4;
        case 0x475bf4u: goto label_475bf4;
        case 0x475c20u: goto label_475c20;
        case 0x475c60u: goto label_475c60;
        case 0x475c80u: goto label_475c80;
        case 0x475c9cu: goto label_475c9c;
        case 0x475cb8u: goto label_475cb8;
        case 0x475cd4u: goto label_475cd4;
        case 0x475cf0u: goto label_475cf0;
        case 0x475d0cu: goto label_475d0c;
        case 0x475d28u: goto label_475d28;
        case 0x475d44u: goto label_475d44;
        case 0x475d60u: goto label_475d60;
        case 0x475d7cu: goto label_475d7c;
        case 0x475d84u: goto label_475d84;
        default: break;
    }

    ctx->pc = 0x475bc0u;

    // 0x475bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x475bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x475bc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x475bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x475bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x475bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x475bcc: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x475BCCu;
    SET_GPR_U32(ctx, 31, 0x475BD4u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x475BCCu, 0x475BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475BD4u;
label_475bd4:
    // 0x475bd4: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x475BD4u;
    {
        const bool branch_taken_0x475bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475BD4u;
        // 0x475bd8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475bd4) {
            ctx->pc = 0x475D88u;
            goto label_475d88;
        }
    }
    ctx->pc = 0x475BDCu;
    // 0x475bdc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x475bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x475be0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x475be0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x475be4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x475BE4u;
    {
        const bool branch_taken_0x475be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475BE4u;
        // 0x475be8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475be4) {
            ctx->pc = 0x475BFCu;
            goto label_475bfc;
        }
    }
    ctx->pc = 0x475BECu;
    // 0x475bec: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x475BECu;
    SET_GPR_U32(ctx, 31, 0x475BF4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x475BECu, 0x475BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475BF4u;
label_475bf4:
    // 0x475bf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x475BF4u;
    {
        const bool branch_taken_0x475bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475BF4u;
        // 0x475bf8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x475bf4) {
            ctx->pc = 0x475C00u;
            goto label_475c00;
        }
    }
    ctx->pc = 0x475BFCu;
label_475bfc:
    // 0x475bfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x475bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_475c00:
    // 0x475c00: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x475C00u;
    {
        const bool branch_taken_0x475c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475C00u;
        // 0x475c04: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475c00) {
            ctx->pc = 0x475D88u;
            goto label_475d88;
        }
    }
    ctx->pc = 0x475C08u;
    // 0x475c08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x475c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x475c0c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x475c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x475c10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x475C10u;
    {
        const bool branch_taken_0x475c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475C10u;
        // 0x475c14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475c10) {
            ctx->pc = 0x475C28u;
            goto label_475c28;
        }
    }
    ctx->pc = 0x475C18u;
    // 0x475c18: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x475C18u;
    SET_GPR_U32(ctx, 31, 0x475C20u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x475C18u, 0x475C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475C20u;
label_475c20:
    // 0x475c20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x475C20u;
    {
        const bool branch_taken_0x475c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475C20u;
        // 0x475c24: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x475c20) {
            ctx->pc = 0x475C2Cu;
            goto label_475c2c;
        }
    }
    ctx->pc = 0x475C28u;
label_475c28:
    // 0x475c28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x475c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_475c2c:
    // 0x475c2c: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x475C2Cu;
    {
        const bool branch_taken_0x475c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x475C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475C2Cu;
        // 0x475c30: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475c2c) {
            ctx->pc = 0x475D88u;
            goto label_475d88;
        }
    }
    ctx->pc = 0x475C34u;
    // 0x475c34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x475c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x475c38: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x475c38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x475c3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475C3Cu;
    {
        const bool branch_taken_0x475c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475C3Cu;
        // 0x475c40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475c3c) {
            ctx->pc = 0x475C50u;
            goto label_475c50;
        }
    }
    ctx->pc = 0x475C44u;
    // 0x475c44: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x475c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x475c48: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x475c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x475c4c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x475c4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_475c50:
    // 0x475c50: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x475C50u;
    {
        const bool branch_taken_0x475c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x475C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475C50u;
        // 0x475c54: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475c50) {
            ctx->pc = 0x475D88u;
            goto label_475d88;
        }
    }
    ctx->pc = 0x475C58u;
    // 0x475c58: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x475C58u;
    SET_GPR_U32(ctx, 31, 0x475C60u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x475C58u, 0x475C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475C60u;
label_475c60:
    // 0x475c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x475c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475c64: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x475c64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x475c68: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x475c68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x475c6c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x475c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x475c70: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475c70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475c74: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x475c74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x475c78: 0xc11d660  jal         func_475980
    ctx->pc = 0x475C78u;
    SET_GPR_U32(ctx, 31, 0x475C80u);
    ctx->pc = 0x475C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475C78u;
    // 0x475c7c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475C78u, 0x475C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475C80u;
label_475c80:
    // 0x475c80: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x475c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x475c84: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x475c84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x475c88: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x475c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x475c8c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475c8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475c90: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x475c90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x475c94: 0xc11d660  jal         func_475980
    ctx->pc = 0x475C94u;
    SET_GPR_U32(ctx, 31, 0x475C9Cu);
    ctx->pc = 0x475C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475C94u;
    // 0x475c98: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475C94u, 0x475C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475C9Cu;
label_475c9c:
    // 0x475c9c: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x475c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x475ca0: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x475ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x475ca4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x475ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x475ca8: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475ca8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475cac: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x475cacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x475cb0: 0xc11d660  jal         func_475980
    ctx->pc = 0x475CB0u;
    SET_GPR_U32(ctx, 31, 0x475CB8u);
    ctx->pc = 0x475CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475CB0u;
    // 0x475cb4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475CB0u, 0x475CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475CB8u;
label_475cb8:
    // 0x475cb8: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x475cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x475cbc: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x475cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x475cc0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x475cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x475cc4: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475cc8: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x475cc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x475ccc: 0xc11d660  jal         func_475980
    ctx->pc = 0x475CCCu;
    SET_GPR_U32(ctx, 31, 0x475CD4u);
    ctx->pc = 0x475CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475CCCu;
    // 0x475cd0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475CCCu, 0x475CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475CD4u;
label_475cd4:
    // 0x475cd4: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x475cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x475cd8: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x475cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
    // 0x475cdc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x475cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x475ce0: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475ce0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475ce4: 0x34c66373  ori         $a2, $a2, 0x6373
    ctx->pc = 0x475ce4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25459);
    // 0x475ce8: 0xc11d660  jal         func_475980
    ctx->pc = 0x475CE8u;
    SET_GPR_U32(ctx, 31, 0x475CF0u);
    ctx->pc = 0x475CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475CE8u;
    // 0x475cec: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475CE8u, 0x475CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475CF0u;
label_475cf0:
    // 0x475cf0: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x475cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x475cf4: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x475cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x475cf8: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x475cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x475cfc: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475d00: 0x34c66373  ori         $a2, $a2, 0x6373
    ctx->pc = 0x475d00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25459);
    // 0x475d04: 0xc11d660  jal         func_475980
    ctx->pc = 0x475D04u;
    SET_GPR_U32(ctx, 31, 0x475D0Cu);
    ctx->pc = 0x475D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475D04u;
    // 0x475d08: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475D04u, 0x475D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475D0Cu;
label_475d0c:
    // 0x475d0c: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x475d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x475d10: 0x3c066474  lui         $a2, 0x6474
    ctx->pc = 0x475d10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25716 << 16));
    // 0x475d14: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x475d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x475d18: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475d18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475d1c: 0x34c66373  ori         $a2, $a2, 0x6373
    ctx->pc = 0x475d1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25459);
    // 0x475d20: 0xc11d660  jal         func_475980
    ctx->pc = 0x475D20u;
    SET_GPR_U32(ctx, 31, 0x475D28u);
    ctx->pc = 0x475D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475D20u;
    // 0x475d24: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475D20u, 0x475D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475D28u;
label_475d28:
    // 0x475d28: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x475d28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x475d2c: 0x3c066b73  lui         $a2, 0x6B73
    ctx->pc = 0x475d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27507 << 16));
    // 0x475d30: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x475d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x475d34: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475d38: 0x34c66c73  ori         $a2, $a2, 0x6C73
    ctx->pc = 0x475d38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27763);
    // 0x475d3c: 0xc11d660  jal         func_475980
    ctx->pc = 0x475D3Cu;
    SET_GPR_U32(ctx, 31, 0x475D44u);
    ctx->pc = 0x475D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475D3Cu;
    // 0x475d40: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475D3Cu, 0x475D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475D44u;
label_475d44:
    // 0x475d44: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x475d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x475d48: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x475d48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x475d4c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x475d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x475d50: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475d50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475d54: 0x34c67373  ori         $a2, $a2, 0x7373
    ctx->pc = 0x475d54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29555);
    // 0x475d58: 0xc11d660  jal         func_475980
    ctx->pc = 0x475D58u;
    SET_GPR_U32(ctx, 31, 0x475D60u);
    ctx->pc = 0x475D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475D58u;
    // 0x475d5c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475D58u, 0x475D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475D60u;
label_475d60:
    // 0x475d60: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x475d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x475d64: 0x3c066d66  lui         $a2, 0x6D66
    ctx->pc = 0x475d64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28006 << 16));
    // 0x475d68: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x475d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x475d6c: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x475d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x475d70: 0x34c66b73  ori         $a2, $a2, 0x6B73
    ctx->pc = 0x475d70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27507);
    // 0x475d74: 0xc11d660  jal         func_475980
    ctx->pc = 0x475D74u;
    SET_GPR_U32(ctx, 31, 0x475D7Cu);
    ctx->pc = 0x475D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475D74u;
    // 0x475d78: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475980u, 0x475D74u, 0x475D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475D7Cu;
label_475d7c:
    // 0x475d7c: 0xc11d6a6  jal         func_475A98
    ctx->pc = 0x475D7Cu;
    SET_GPR_U32(ctx, 31, 0x475D84u);
    ctx->pc = 0x475D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475D7Cu;
    // 0x475d80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475A98u, 0x475D7Cu, 0x475D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475D84u;
label_475d84:
    // 0x475d84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x475d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_475d88:
    // 0x475d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x475d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x475d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x475D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x475D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475D8Cu;
        // 0x475d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x475D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x475D94u;
    // 0x475d94: 0x0  nop
    ctx->pc = 0x475d94u;
    // NOP
}

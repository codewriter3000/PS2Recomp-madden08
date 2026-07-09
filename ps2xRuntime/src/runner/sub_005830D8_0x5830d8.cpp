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

// Function: sub_005830D8
// Address: 0x5830d8 - 0x583168
void sub_005830D8_0x5830d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005830D8_0x5830d8");
#endif

    switch (ctx->pc) {
        case 0x583134u: goto label_583134;
        case 0x583150u: goto label_583150;
        default: break;
    }

    ctx->pc = 0x5830d8u;

    // 0x5830d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5830d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5830dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5830dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5830e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5830e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5830e4: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5830E4u;
    {
        const bool branch_taken_0x5830e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5830E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5830E4u;
        // 0x5830e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5830e4) {
            ctx->pc = 0x58312Cu;
            goto label_58312c;
        }
    }
    ctx->pc = 0x5830ECu;
    // 0x5830ec: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x5830ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5830f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5830F0u;
    {
        const bool branch_taken_0x5830f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5830F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5830F0u;
        // 0x5830f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5830f0) {
            ctx->pc = 0x583108u;
            goto label_583108;
        }
    }
    ctx->pc = 0x5830F8u;
    // 0x5830f8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5830F8u;
    {
        const bool branch_taken_0x5830f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5830FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5830F8u;
        // 0x5830fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5830f8) {
            ctx->pc = 0x583120u;
            goto label_583120;
        }
    }
    ctx->pc = 0x583100u;
    // 0x583100: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x583100u;
    {
        const bool branch_taken_0x583100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583100u;
        // 0x583104: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583100) {
            ctx->pc = 0x58315Cu;
            goto label_58315c;
        }
    }
    ctx->pc = 0x583108u;
label_583108:
    // 0x583108: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x583108u;
    {
        const bool branch_taken_0x583108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x58310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583108u;
        // 0x58310c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583108) {
            ctx->pc = 0x58313Cu;
            goto label_58313c;
        }
    }
    ctx->pc = 0x583110u;
    // 0x583110: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x583110u;
    {
        const bool branch_taken_0x583110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x583114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583110u;
        // 0x583114: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583110) {
            ctx->pc = 0x583144u;
            goto label_583144;
        }
    }
    ctx->pc = 0x583118u;
    // 0x583118: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x583118u;
    {
        const bool branch_taken_0x583118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58311Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583118u;
        // 0x58311c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583118) {
            ctx->pc = 0x58315Cu;
            goto label_58315c;
        }
    }
    ctx->pc = 0x583120u;
label_583120:
    // 0x583120: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x583120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x583124: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x583124u;
    {
        const bool branch_taken_0x583124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583124u;
        // 0x583128: 0x2443d850  addiu       $v1, $v0, -0x27B0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583124) {
            ctx->pc = 0x583154u;
            goto label_583154;
        }
    }
    ctx->pc = 0x58312Cu;
label_58312c:
    // 0x58312c: 0xc162302  jal         func_588C08
    ctx->pc = 0x58312Cu;
    SET_GPR_U32(ctx, 31, 0x583134u);
    ctx->pc = 0x588C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588C08u, 0x58312Cu, 0x583134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583134u;
label_583134:
    // 0x583134: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x583134u;
    {
        const bool branch_taken_0x583134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583134u;
        // 0x583138: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583134) {
            ctx->pc = 0x583154u;
            goto label_583154;
        }
    }
    ctx->pc = 0x58313Cu;
label_58313c:
    // 0x58313c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58313Cu;
    {
        const bool branch_taken_0x58313c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58313Cu;
        // 0x583140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58313c) {
            ctx->pc = 0x583148u;
            goto label_583148;
        }
    }
    ctx->pc = 0x583144u;
label_583144:
    // 0x583144: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x583144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_583148:
    // 0x583148: 0xc162cfe  jal         func_58B3F8
    ctx->pc = 0x583148u;
    SET_GPR_U32(ctx, 31, 0x583150u);
    ctx->pc = 0x58B3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B3F8u, 0x583148u, 0x583150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583150u;
label_583150:
    // 0x583150: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x583150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_583154:
    // 0x583154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583158: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x583158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_58315c:
    // 0x58315c: 0x3e00008  jr          $ra
    ctx->pc = 0x58315Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58315Cu;
        // 0x583160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58315Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583164u;
    // 0x583164: 0x0  nop
    ctx->pc = 0x583164u;
    // NOP
}

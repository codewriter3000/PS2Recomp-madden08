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

// Function: sub_0028C408
// Address: 0x28c408 - 0x28c4a0
void sub_0028C408_0x28c408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C408_0x28c408");
#endif

    switch (ctx->pc) {
        case 0x28c478u: goto label_28c478;
        case 0x28c480u: goto label_28c480;
        default: break;
    }

    ctx->pc = 0x28c408u;

    // 0x28c408: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c40c: 0x9783f814  lhu         $v1, -0x7EC($gp)
    ctx->pc = 0x28c40cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965268)));
    // 0x28c410: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28c410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28c414: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x28c414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x28c418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28c418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28c41c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28c41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c420: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x28c420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28c424: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28C424u;
    {
        const bool branch_taken_0x28c424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C424u;
        // 0x28c428: 0x8f90f820  lw          $s0, -0x7E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c424) {
            ctx->pc = 0x28C44Cu;
            goto label_28c44c;
        }
    }
    ctx->pc = 0x28C42Cu;
    // 0x28c42c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28c42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c430: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28C430u;
    {
        const bool branch_taken_0x28c430 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x28C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C430u;
        // 0x28c434: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c430) {
            ctx->pc = 0x28C458u;
            goto label_28c458;
        }
    }
    ctx->pc = 0x28C438u;
    // 0x28c438: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28c438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c43c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28c43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c440: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28c440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28c444: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28C444u;
    {
        const bool branch_taken_0x28c444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C444u;
        // 0x28c448: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c444) {
            ctx->pc = 0x28C458u;
            goto label_28c458;
        }
    }
    ctx->pc = 0x28C44Cu;
label_28c44c:
    // 0x28c44c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x28c44cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28c450: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28c450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c454: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28c454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_28c458:
    // 0x28c458: 0xaf90f820  sw          $s0, -0x7E0($gp)
    ctx->pc = 0x28c458u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 16));
    // 0x28c45c: 0x8c625b00  lw          $v0, 0x5B00($v1)
    ctx->pc = 0x28c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 23296)));
    // 0x28c460: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28C460u;
    {
        const bool branch_taken_0x28c460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C460u;
        // 0x28c464: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c460) {
            ctx->pc = 0x28C480u;
            goto label_28c480;
        }
    }
    ctx->pc = 0x28C468u;
    // 0x28c468: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28C468u;
    {
        const bool branch_taken_0x28c468 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C468u;
        // 0x28c46c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c468) {
            ctx->pc = 0x28C484u;
            goto label_28c484;
        }
    }
    ctx->pc = 0x28C470u;
    // 0x28c470: 0xc0a2d68  jal         func_28B5A0
    ctx->pc = 0x28C470u;
    SET_GPR_U32(ctx, 31, 0x28C478u);
    ctx->pc = 0x28B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B5A0u, 0x28C470u, 0x28C478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C478u;
label_28c478:
    // 0x28c478: 0xc0a2d40  jal         func_28B500
    ctx->pc = 0x28C478u;
    SET_GPR_U32(ctx, 31, 0x28C480u);
    ctx->pc = 0x28C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C478u;
    // 0x28c47c: 0x8f84f810  lw          $a0, -0x7F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B500u, 0x28C478u, 0x28C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C480u;
label_28c480:
    // 0x28c480: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28c480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28c484:
    // 0x28c484: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28c484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28c488: 0x70100b  movn        $v0, $v1, $s0
    ctx->pc = 0x28c488u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x28c48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28c48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c490: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28c490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c494: 0x3e00008  jr          $ra
    ctx->pc = 0x28C494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C494u;
        // 0x28c498: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C49Cu;
    // 0x28c49c: 0x0  nop
    ctx->pc = 0x28c49cu;
    // NOP
}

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

// Function: sub_0068C438
// Address: 0x68c438 - 0x68c4c0
void sub_0068C438_0x68c438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C438_0x68c438");
#endif

    switch (ctx->pc) {
        case 0x68c460u: goto label_68c460;
        case 0x68c48cu: goto label_68c48c;
        default: break;
    }

    ctx->pc = 0x68c438u;

    // 0x68c438: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68c438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68c43c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68c43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68c440: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x68c440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x68c444: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x68c444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c448: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x68c448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x68c44c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x68c44cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c450: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x68c450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68c454: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x68c454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68c458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68c45c: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x68c45cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
label_68c460:
    // 0x68c460: 0x8e22b620  lw          $v0, -0x49E0($s1)
    ctx->pc = 0x68c460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294948384)));
    // 0x68c464: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x68c464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x68c468: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x68C468u;
    {
        const bool branch_taken_0x68c468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C468u;
        // 0x68c46c: 0x2623b620  addiu       $v1, $s1, -0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68c468) {
            ctx->pc = 0x68C49Cu;
            goto label_68c49c;
        }
    }
    ctx->pc = 0x68C470u;
    // 0x68c470: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68c470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68c474: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x68c474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x68c478: 0xa4700028  sh          $s0, 0x28($v1)
    ctx->pc = 0x68c478u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 16));
    // 0x68c47c: 0x24a5ca20  addiu       $a1, $a1, -0x35E0
    ctx->pc = 0x68c47cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953504));
    // 0x68c480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68c480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68C484u;
    SET_GPR_U32(ctx, 31, 0x68C48Cu);
    ctx->pc = 0x68C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C484u;
    // 0x68c488: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68C484u, 0x68C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C48Cu;
label_68c48c:
    // 0x68c48c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68c48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68c490: 0x5473fff3  bnel        $v1, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x68C490u;
    {
        const bool branch_taken_0x68c490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x68c490) {
            ctx->pc = 0x68C494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68C490u;
            // 0x68c494: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68C460u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68c460;
        }
    }
    ctx->pc = 0x68C498u;
    // 0x68c498: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x68c498u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_68c49c:
    // 0x68c49c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x68c49cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68c4a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x68c4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68c4a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x68c4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68c4a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x68c4a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68c4ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x68c4acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68c4b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68c4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x68C4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C4B4u;
        // 0x68c4b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C4BCu;
    // 0x68c4bc: 0x0  nop
    ctx->pc = 0x68c4bcu;
    // NOP
}

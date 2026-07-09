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

// Function: sub_006A9FC8
// Address: 0x6a9fc8 - 0x6aa038
void sub_006A9FC8_0x6a9fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A9FC8_0x6a9fc8");
#endif

    switch (ctx->pc) {
        case 0x6a9fecu: goto label_6a9fec;
        case 0x6aa004u: goto label_6aa004;
        default: break;
    }

    ctx->pc = 0x6a9fc8u;

    // 0x6a9fc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a9fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a9fcc: 0x8f82b5b4  lw          $v0, -0x4A4C($gp)
    ctx->pc = 0x6a9fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948276)));
    // 0x6a9fd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a9fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a9fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a9fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a9fd8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6a9fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a9fdc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6A9FDCu;
    {
        const bool branch_taken_0x6a9fdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9FDCu;
        // 0x6a9fe0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9fdc) {
            ctx->pc = 0x6AA00Cu;
            goto label_6aa00c;
        }
    }
    ctx->pc = 0x6A9FE4u;
    // 0x6a9fe4: 0xc1aa80e  jal         func_6AA038
    ctx->pc = 0x6A9FE4u;
    SET_GPR_U32(ctx, 31, 0x6A9FECu);
    ctx->pc = 0x6AA038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA038u, 0x6A9FE4u, 0x6A9FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9FECu;
label_6a9fec:
    // 0x6a9fec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a9ff0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6a9ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9ff4: 0x24a51f98  addiu       $a1, $a1, 0x1F98
    ctx->pc = 0x6a9ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8088));
    // 0x6a9ff8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6a9ff8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9ffc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A9FFCu;
    SET_GPR_U32(ctx, 31, 0x6AA004u);
    ctx->pc = 0x6AA000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A9FFCu;
    // 0x6aa000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A9FFCu, 0x6AA004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA004u;
label_6aa004:
    // 0x6aa004: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AA004u;
    {
        const bool branch_taken_0x6aa004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA004u;
        // 0x6aa008: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa004) {
            ctx->pc = 0x6AA028u;
            goto label_6aa028;
        }
    }
    ctx->pc = 0x6AA00Cu;
label_6aa00c:
    // 0x6aa00c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6aa00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6aa010: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6aa010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6aa014: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6aa014u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D08u));
    // 0x6aa018: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6aa018u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D09u));
    // 0x6aa01c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6aa01cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6aa020: 0xa2040001  sb          $a0, 0x1($s0)
    ctx->pc = 0x6aa020u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6aa024: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6aa024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6aa028:
    // 0x6aa028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aa028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa02c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA02Cu;
        // 0x6aa030: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA034u;
    // 0x6aa034: 0x0  nop
    ctx->pc = 0x6aa034u;
    // NOP
}

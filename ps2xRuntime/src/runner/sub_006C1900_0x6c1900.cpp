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

// Function: sub_006C1900
// Address: 0x6c1900 - 0x6c1978
void sub_006C1900_0x6c1900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C1900_0x6c1900");
#endif

    switch (ctx->pc) {
        case 0x6c1928u: goto label_6c1928;
        case 0x6c1948u: goto label_6c1948;
        case 0x6c1968u: goto label_6c1968;
        default: break;
    }

    ctx->pc = 0x6c1900u;

    // 0x6c1900: 0x8f83baf4  lw          $v1, -0x450C($gp)
    ctx->pc = 0x6c1900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949620)));
    // 0x6c1904: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c1904u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c1908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c190c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x6c190cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6c1910: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C1910u;
    {
        const bool branch_taken_0x6c1910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1910u;
        // 0x6c1914: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1910) {
            ctx->pc = 0x6C1930u;
            goto label_6c1930;
        }
    }
    ctx->pc = 0x6C1918u;
    // 0x6c1918: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c1918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c191c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c191cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1920: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C1920u;
    SET_GPR_U32(ctx, 31, 0x6C1928u);
    ctx->pc = 0x6C1924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1920u;
    // 0x6c1924: 0x24a59278  addiu       $a1, $a1, -0x6D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C1920u, 0x6C1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1928u;
label_6c1928:
    // 0x6c1928: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C1928u;
    {
        const bool branch_taken_0x6c1928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1928u;
        // 0x6c192c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1928) {
            ctx->pc = 0x6C196Cu;
            goto label_6c196c;
        }
    }
    ctx->pc = 0x6C1930u;
label_6c1930:
    // 0x6c1930: 0x54830007  bnel        $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C1930u;
    {
        const bool branch_taken_0x6c1930 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x6c1930) {
            ctx->pc = 0x6C1934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C1930u;
            // 0x6c1934: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C1950u;
            goto label_6c1950;
        }
    }
    ctx->pc = 0x6C1938u;
    // 0x6c1938: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c1938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c193c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c193cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1940: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C1940u;
    SET_GPR_U32(ctx, 31, 0x6C1948u);
    ctx->pc = 0x6C1944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1940u;
    // 0x6c1944: 0x24a55dc0  addiu       $a1, $a1, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C1940u, 0x6C1948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1948u;
label_6c1948:
    // 0x6c1948: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C1948u;
    {
        const bool branch_taken_0x6c1948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1948u;
        // 0x6c194c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1948) {
            ctx->pc = 0x6C196Cu;
            goto label_6c196c;
        }
    }
    ctx->pc = 0x6C1950u;
label_6c1950:
    // 0x6c1950: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c1950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c1954: 0x24c6c978  addiu       $a2, $a2, -0x3688
    ctx->pc = 0x6c1954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953336));
    // 0x6c1958: 0x24a55dd0  addiu       $a1, $a1, 0x5DD0
    ctx->pc = 0x6c1958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24016));
    // 0x6c195c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c195cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x6c1960: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C1960u;
    SET_GPR_U32(ctx, 31, 0x6C1968u);
    ctx->pc = 0x6C1964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1960u;
    // 0x6c1964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C1960u, 0x6C1968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1968u;
label_6c1968:
    // 0x6c1968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c196c:
    // 0x6c196c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C196Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C196Cu;
        // 0x6c1970: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C196Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1974u;
    // 0x6c1974: 0x0  nop
    ctx->pc = 0x6c1974u;
    // NOP
}

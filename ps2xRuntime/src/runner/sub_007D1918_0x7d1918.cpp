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

// Function: sub_007D1918
// Address: 0x7d1918 - 0x7d19a8
void sub_007D1918_0x7d1918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1918_0x7d1918");
#endif

    switch (ctx->pc) {
        case 0x7d1950u: goto label_7d1950;
        case 0x7d196cu: goto label_7d196c;
        case 0x7d198cu: goto label_7d198c;
        default: break;
    }

    ctx->pc = 0x7d1918u;

    // 0x7d1918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d1918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d191c: 0x93821df0  lbu         $v0, 0x1DF0($gp)
    ctx->pc = 0x7d191cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7664)));
    // 0x7d1920: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d1920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d1924: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d1924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d1928: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d1928u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d192c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D192Cu;
    {
        const bool branch_taken_0x7d192c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D192Cu;
        // 0x7d1930: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d192c) {
            ctx->pc = 0x7D1940u;
            goto label_7d1940;
        }
    }
    ctx->pc = 0x7D1934u;
    // 0x7d1934: 0x3c110018  lui         $s1, 0x18
    ctx->pc = 0x7d1934u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24 << 16));
    // 0x7d1938: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7D1938u;
    {
        const bool branch_taken_0x7d1938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1938u;
        // 0x7d193c: 0x36310002  ori         $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1938) {
            ctx->pc = 0x7D1984u;
            goto label_7d1984;
        }
    }
    ctx->pc = 0x7D1940u;
label_7d1940:
    // 0x7d1940: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d1940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
    // 0x7d1944: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7D1944u;
    {
        const bool branch_taken_0x7d1944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1944u;
        // 0x7d1948: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1944) {
            ctx->pc = 0x7D1984u;
            goto label_7d1984;
        }
    }
    ctx->pc = 0x7D194Cu;
    // 0x7d194c: 0x8f82598c  lw          $v0, 0x598C($gp)
    ctx->pc = 0x7d194cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
label_7d1950:
    // 0x7d1950: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x7d1950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7d1954: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d1954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7d1958: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x7d1958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7d195c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D195Cu;
    {
        const bool branch_taken_0x7d195c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D195Cu;
        // 0x7d1960: 0x8f82597c  lw          $v0, 0x597C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d195c) {
            ctx->pc = 0x7D1974u;
            goto label_7d1974;
        }
    }
    ctx->pc = 0x7D1964u;
    // 0x7d1964: 0xc1f461e  jal         func_7D1878
    ctx->pc = 0x7D1964u;
    SET_GPR_U32(ctx, 31, 0x7D196Cu);
    ctx->pc = 0x7D1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1964u;
    // 0x7d1968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1878u, 0x7D1964u, 0x7D196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D196Cu;
label_7d196c:
    // 0x7d196c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d196cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1970: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d1970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
label_7d1974:
    // 0x7d1974: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7d1974u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d1978: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d1978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d197c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7D197Cu;
    {
        const bool branch_taken_0x7d197c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D197Cu;
        // 0x7d1980: 0x8f82598c  lw          $v0, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d197c) {
            ctx->pc = 0x7D1950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1950;
        }
    }
    ctx->pc = 0x7D1984u;
label_7d1984:
    // 0x7d1984: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D1984u;
    SET_GPR_U32(ctx, 31, 0x7D198Cu);
    ctx->pc = 0x7D1988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1984u;
    // 0x7d1988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D1984u, 0x7D198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D198Cu;
label_7d198c:
    // 0x7d198c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7d198cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1990: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d1990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d1994: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d1994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d199c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D199Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D19A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D199Cu;
        // 0x7d19a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D199Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D19A4u;
    // 0x7d19a4: 0x0  nop
    ctx->pc = 0x7d19a4u;
    // NOP
}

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

// Function: sub_001C0990
// Address: 0x1c0990 - 0x1c0a28
void sub_001C0990_0x1c0990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0990_0x1c0990");
#endif

    switch (ctx->pc) {
        case 0x1c0990u: goto label_1c0990;
        case 0x1c0994u: goto label_1c0994;
        case 0x1c0998u: goto label_1c0998;
        case 0x1c099cu: goto label_1c099c;
        case 0x1c09a0u: goto label_1c09a0;
        case 0x1c09a4u: goto label_1c09a4;
        case 0x1c09a8u: goto label_1c09a8;
        case 0x1c09acu: goto label_1c09ac;
        case 0x1c09b0u: goto label_1c09b0;
        case 0x1c09b4u: goto label_1c09b4;
        case 0x1c09b8u: goto label_1c09b8;
        case 0x1c09bcu: goto label_1c09bc;
        case 0x1c09c0u: goto label_1c09c0;
        case 0x1c09c4u: goto label_1c09c4;
        case 0x1c09c8u: goto label_1c09c8;
        case 0x1c09ccu: goto label_1c09cc;
        case 0x1c09d0u: goto label_1c09d0;
        case 0x1c09d4u: goto label_1c09d4;
        case 0x1c09d8u: goto label_1c09d8;
        case 0x1c09dcu: goto label_1c09dc;
        case 0x1c09e0u: goto label_1c09e0;
        case 0x1c09e4u: goto label_1c09e4;
        case 0x1c09e8u: goto label_1c09e8;
        case 0x1c09ecu: goto label_1c09ec;
        case 0x1c09f0u: goto label_1c09f0;
        case 0x1c09f4u: goto label_1c09f4;
        case 0x1c09f8u: goto label_1c09f8;
        case 0x1c09fcu: goto label_1c09fc;
        case 0x1c0a00u: goto label_1c0a00;
        case 0x1c0a04u: goto label_1c0a04;
        case 0x1c0a08u: goto label_1c0a08;
        case 0x1c0a0cu: goto label_1c0a0c;
        case 0x1c0a10u: goto label_1c0a10;
        case 0x1c0a14u: goto label_1c0a14;
        case 0x1c0a18u: goto label_1c0a18;
        case 0x1c0a1cu: goto label_1c0a1c;
        case 0x1c0a20u: goto label_1c0a20;
        case 0x1c0a24u: goto label_1c0a24;
        default: break;
    }

    ctx->pc = 0x1c0990u;

label_1c0990:
    // 0x1c0990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c0990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c0994:
    // 0x1c0994: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c0994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1c0998:
    // 0x1c0998: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c0998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c099c:
    // 0x1c099c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c099cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c09a0:
    // 0x1c09a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c09a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1c09a4:
    // 0x1c09a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c09a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c09a8:
    // 0x1c09a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c09a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c09ac:
    // 0x1c09ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c09acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c09b0:
    // 0x1c09b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c09b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1c09b4:
    // 0x1c09b4: 0xc1ff91c  jal         func_7FE470
label_1c09b8:
    if (ctx->pc == 0x1C09B8u) {
        ctx->pc = 0x1C09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09B4u;
        // 0x1c09b8: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09BCu;
        goto label_1c09bc;
    }
    ctx->pc = 0x1C09B4u;
    SET_GPR_U32(ctx, 31, 0x1C09BCu);
    ctx->pc = 0x1C09B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C09B4u;
    // 0x1c09b8: 0x24a50700  addiu       $a1, $a1, 0x700 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C09B4u, 0x1C09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09BCu;
label_1c09bc:
    // 0x1c09bc: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_1c09c0:
    if (ctx->pc == 0x1C09C0u) {
        ctx->pc = 0x1C09C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09BCu;
        // 0x1c09c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09C4u;
        goto label_1c09c4;
    }
    ctx->pc = 0x1C09BCu;
    {
        const bool branch_taken_0x1c09bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c09bc) {
            ctx->pc = 0x1C09C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C09BCu;
            // 0x1c09c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A0Cu;
            goto label_1c0a0c;
        }
    }
    ctx->pc = 0x1C09C4u;
label_1c09c4:
    // 0x1c09c4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1c09c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c09c8:
    // 0x1c09c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c09c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c09cc:
    // 0x1c09cc: 0xc06fcce  jal         func_1BF338
label_1c09d0:
    if (ctx->pc == 0x1C09D0u) {
        ctx->pc = 0x1C09D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09CCu;
        // 0x1c09d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09D4u;
        goto label_1c09d4;
    }
    ctx->pc = 0x1C09CCu;
    SET_GPR_U32(ctx, 31, 0x1C09D4u);
    ctx->pc = 0x1C09D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C09CCu;
    // 0x1c09d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF338u, 0x1C09CCu, 0x1C09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09D4u;
label_1c09d4:
    // 0x1c09d4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_1c09d8:
    if (ctx->pc == 0x1C09D8u) {
        ctx->pc = 0x1C09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09D4u;
        // 0x1c09d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09DCu;
        goto label_1c09dc;
    }
    ctx->pc = 0x1C09D4u;
    {
        const bool branch_taken_0x1c09d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c09d4) {
            ctx->pc = 0x1C09D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C09D4u;
            // 0x1c09d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A0Cu;
            goto label_1c0a0c;
        }
    }
    ctx->pc = 0x1C09DCu;
label_1c09dc:
    // 0x1c09dc: 0x8f83d778  lw          $v1, -0x2888($gp)
    ctx->pc = 0x1c09dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
label_1c09e0:
    // 0x1c09e0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1c09e4:
    if (ctx->pc == 0x1C09E4u) {
        ctx->pc = 0x1C09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09E0u;
        // 0x1c09e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09E8u;
        goto label_1c09e8;
    }
    ctx->pc = 0x1C09E0u;
    {
        const bool branch_taken_0x1c09e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09E0u;
        // 0x1c09e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c09e0) {
            ctx->pc = 0x1C09F4u;
            goto label_1c09f4;
        }
    }
    ctx->pc = 0x1C09E8u;
label_1c09e8:
    // 0x1c09e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c09e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c09ec:
    // 0x1c09ec: 0x60f809  jalr        $v1
label_1c09f0:
    if (ctx->pc == 0x1C09F0u) {
        ctx->pc = 0x1C09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09ECu;
        // 0x1c09f0: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09F4u;
        goto label_1c09f4;
    }
    ctx->pc = 0x1C09ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C09F4u);
        ctx->pc = 0x1C09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09ECu;
        // 0x1c09f0: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C09ECu, 0x1C09F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C09F4u;
label_1c09f4:
    // 0x1c09f4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1c09f8:
    if (ctx->pc == 0x1C09F8u) {
        ctx->pc = 0x1C09F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C09F4u;
        // 0x1c09f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C09FCu;
        goto label_1c09fc;
    }
    ctx->pc = 0x1C09F4u;
    {
        const bool branch_taken_0x1c09f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c09f4) {
            ctx->pc = 0x1C09F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C09F4u;
            // 0x1c09f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0A0Cu;
            goto label_1c0a0c;
        }
    }
    ctx->pc = 0x1C09FCu;
label_1c09fc:
    // 0x1c09fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c09fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0a00:
    // 0x1c0a00: 0xc06fd5a  jal         func_1BF568
label_1c0a04:
    if (ctx->pc == 0x1C0A04u) {
        ctx->pc = 0x1C0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A00u;
        // 0x1c0a04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A08u;
        goto label_1c0a08;
    }
    ctx->pc = 0x1C0A00u;
    SET_GPR_U32(ctx, 31, 0x1C0A08u);
    ctx->pc = 0x1C0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A00u;
    // 0x1c0a04: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF568u, 0x1C0A00u, 0x1C0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0A08u;
label_1c0a08:
    // 0x1c0a08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c0a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c0a0c:
    // 0x1c0a0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c0a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c0a10:
    // 0x1c0a10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c0a14:
    // 0x1c0a14: 0x3e00008  jr          $ra
label_1c0a18:
    if (ctx->pc == 0x1C0A18u) {
        ctx->pc = 0x1C0A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A14u;
        // 0x1c0a18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C0A1Cu;
        goto label_1c0a1c;
    }
    ctx->pc = 0x1C0A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A14u;
        // 0x1c0a18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0A1Cu;
label_1c0a1c:
    // 0x1c0a1c: 0x0  nop
    ctx->pc = 0x1c0a1cu;
    // NOP
label_1c0a20:
    // 0x1c0a20: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c0a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c0a24:
    // 0x1c0a24: 0x0  nop
    ctx->pc = 0x1c0a24u;
    // NOP
}

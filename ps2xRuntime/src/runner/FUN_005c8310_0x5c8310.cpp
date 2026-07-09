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

// Function: FUN_005c8310
// Address: 0x5c8310 - 0x5c83b8
void FUN_005c8310_0x5c8310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c8310_0x5c8310");
#endif

    switch (ctx->pc) {
        case 0x5c8334u: goto label_5c8334;
        case 0x5c8360u: goto label_5c8360;
        case 0x5c836cu: goto label_5c836c;
        case 0x5c8398u: goto label_5c8398;
        case 0x5c83a0u: goto label_5c83a0;
        default: break;
    }

    ctx->pc = 0x5c8310u;

    // 0x5c8310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c8310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c8314: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c8314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c8318: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c8318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c831c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c831cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8320: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x5c8320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x5c8324: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c8324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c8328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c832c: 0xc17add0  jal         func_5EB740
    ctx->pc = 0x5C832Cu;
    SET_GPR_U32(ctx, 31, 0x5C8334u);
    ctx->pc = 0x5C8330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C832Cu;
    // 0x5c8330: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB740u, 0x5C832Cu, 0x5C8334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8334u;
label_5c8334:
    // 0x5c8334: 0x8f849908  lw          $a0, -0x66F8($gp)
    ctx->pc = 0x5c8334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8338: 0x908201df  lbu         $v0, 0x1DF($a0)
    ctx->pc = 0x5c8338u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 479)));
    // 0x5c833c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C833Cu;
    {
        const bool branch_taken_0x5c833c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C833Cu;
        // 0x5c8340: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c833c) {
            ctx->pc = 0x5C8398u;
            goto label_5c8398;
        }
    }
    ctx->pc = 0x5C8344u;
    // 0x5c8344: 0x809001de  lb          $s0, 0x1DE($a0)
    ctx->pc = 0x5c8344u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 478)));
    // 0x5c8348: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x5c8348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x5c834c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5c834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5c8350: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C8350u;
    {
        const bool branch_taken_0x5c8350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x5C8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8350u;
        // 0x5c8354: 0xa45001c8  sh          $s0, 0x1C8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 456), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8350) {
            ctx->pc = 0x5C8398u;
            goto label_5c8398;
        }
    }
    ctx->pc = 0x5C8358u;
    // 0x5c8358: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C8358u;
    SET_GPR_U32(ctx, 31, 0x5C8360u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C8358u, 0x5C8360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8360u;
label_5c8360:
    // 0x5c8360: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5c8360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5c8364: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8364u;
    SET_GPR_U32(ctx, 31, 0x5C836Cu);
    ctx->pc = 0x5C8368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8364u;
    // 0x5c8368: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8364u, 0x5C836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C836Cu;
label_5c836c:
    // 0x5c836c: 0x8f839908  lw          $v1, -0x66F8($gp)
    ctx->pc = 0x5c836cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8370: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x5c8370u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c8374: 0x2084018  mult        $t0, $s0, $t0
    ctx->pc = 0x5c8374u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x5c8378: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c837c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5c837cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5c8380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5c8380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8384: 0xa06001e0  sb          $zero, 0x1E0($v1)
    ctx->pc = 0x5c8384u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 480), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c8388: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5c8388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c838c: 0x8f859908  lw          $a1, -0x66F8($gp)
    ctx->pc = 0x5c838cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8390: 0xc171f3e  jal         func_5C7CF8
    ctx->pc = 0x5C8390u;
    SET_GPR_U32(ctx, 31, 0x5C8398u);
    ctx->pc = 0x5C8394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8390u;
    // 0x5c8394: 0xa82821  addu        $a1, $a1, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7CF8u, 0x5C8390u, 0x5C8398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8398u;
label_5c8398:
    // 0x5c8398: 0xc189d52  jal         func_627548
    ctx->pc = 0x5C8398u;
    SET_GPR_U32(ctx, 31, 0x5C83A0u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5C8398u, 0x5C83A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C83A0u;
label_5c83a0:
    // 0x5c83a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c83a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c83a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c83a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c83a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c83a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c83ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c83acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c83b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C83B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C83B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C83B0u;
        // 0x5c83b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C83B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C83B8u;
}

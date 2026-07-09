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

// Function: sub_004B2520
// Address: 0x4b2520 - 0x4b25e8
void sub_004B2520_0x4b2520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B2520_0x4b2520");
#endif

    switch (ctx->pc) {
        case 0x4b258cu: goto label_4b258c;
        case 0x4b25d8u: goto label_4b25d8;
        default: break;
    }

    ctx->pc = 0x4b2520u;

    // 0x4b2520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4b2520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4b2524: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x4b2524u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b2528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b252c: 0x30a8ffff  andi        $t0, $a1, 0xFFFF
    ctx->pc = 0x4b252cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b2530: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b2530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b2534: 0x91430000  lbu         $v1, 0x0($t2)
    ctx->pc = 0x4b2534u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x4b2538: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B2538u;
    {
        const bool branch_taken_0x4b2538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2538u;
        // 0x4b253c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2538) {
            ctx->pc = 0x4B2554u;
            goto label_4b2554;
        }
    }
    ctx->pc = 0x4B2540u;
    // 0x4b2540: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4b2540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4b2544: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B2544u;
    {
        const bool branch_taken_0x4b2544 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B2548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2544u;
        // 0x4b2548: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2544) {
            ctx->pc = 0x4B2554u;
            goto label_4b2554;
        }
    }
    ctx->pc = 0x4B254Cu;
    // 0x4b254c: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4B254Cu;
    {
        const bool branch_taken_0x4b254c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B254Cu;
        // 0x4b2550: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b254c) {
            ctx->pc = 0x4B25DCu;
            goto label_4b25dc;
        }
    }
    ctx->pc = 0x4B2554u;
label_4b2554:
    // 0x4b2554: 0x61202  srl         $v0, $a2, 8
    ctx->pc = 0x4b2554u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x4b2558: 0xa14603fc  sb          $a2, 0x3FC($t2)
    ctx->pc = 0x4b2558u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 1020), (uint8_t)GPR_U32(ctx, 6));
    // 0x4b255c: 0xa14203fd  sb          $v0, 0x3FD($t2)
    ctx->pc = 0x4b255cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b2560: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b2560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b2564: 0x1503000b  bne         $t0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4B2564u;
    {
        const bool branch_taken_0x4b2564 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2564u;
        // 0x4b2568: 0xa14803fe  sb          $t0, 0x3FE($t2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 10), 1022), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2564) {
            ctx->pc = 0x4B2594u;
            goto label_4b2594;
        }
    }
    ctx->pc = 0x4B256Cu;
    // 0x4b256c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b256cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b2570: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b2570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b2574: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x4b2574u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2578: 0x25441358  addiu       $a0, $t2, 0x1358
    ctx->pc = 0x4b2578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 4952));
    // 0x4b257c: 0x25450fc8  addiu       $a1, $t2, 0xFC8
    ctx->pc = 0x4b257cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4040));
    // 0x4b2580: 0x254610cc  addiu       $a2, $t2, 0x10CC
    ctx->pc = 0x4b2580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 4300));
    // 0x4b2584: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B2584u;
    SET_GPR_U32(ctx, 31, 0x4B258Cu);
    ctx->pc = 0x4B2588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2584u;
    // 0x4b2588: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B2584u, 0x4B258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B258Cu;
label_4b258c:
    // 0x4b258c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4B258Cu;
    {
        const bool branch_taken_0x4b258c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B258Cu;
        // 0x4b2590: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b258c) {
            ctx->pc = 0x4B25DCu;
            goto label_4b25dc;
        }
    }
    ctx->pc = 0x4B2594u;
label_4b2594:
    // 0x4b2594: 0x24040194  addiu       $a0, $zero, 0x194
    ctx->pc = 0x4b2594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x4b2598: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x4b2598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4b259c: 0x240600f8  addiu       $a2, $zero, 0xF8
    ctx->pc = 0x4b259cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x4b25a0: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x4b25a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b25a4: 0x1052818  mult        $a1, $t0, $a1
    ctx->pc = 0x4b25a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4b25a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b25a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b25ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b25acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b25b0: 0x1063018  mult        $a2, $t0, $a2
    ctx->pc = 0x4b25b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4b25b4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x4b25b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b25b8: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x4b25b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b25bc: 0x248411c4  addiu       $a0, $a0, 0x11C4
    ctx->pc = 0x4b25bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4548));
    // 0x4b25c0: 0x24a50fbc  addiu       $a1, $a1, 0xFBC
    ctx->pc = 0x4b25c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4028));
    // 0x4b25c4: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x4b25c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x4b25c8: 0x24c60fd4  addiu       $a2, $a2, 0xFD4
    ctx->pc = 0x4b25c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4052));
    // 0x4b25cc: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x4b25ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x4b25d0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B25D0u;
    SET_GPR_U32(ctx, 31, 0x4B25D8u);
    ctx->pc = 0x4B25D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B25D0u;
    // 0x4b25d4: 0x1463021  addu        $a2, $t2, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B25D0u, 0x4B25D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B25D8u;
label_4b25d8:
    // 0x4b25d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b25d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b25dc:
    // 0x4b25dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4B25DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B25E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B25DCu;
        // 0x4b25e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B25DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B25E4u;
    // 0x4b25e4: 0x0  nop
    ctx->pc = 0x4b25e4u;
    // NOP
}

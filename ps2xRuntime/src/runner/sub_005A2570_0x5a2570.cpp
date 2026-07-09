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

// Function: sub_005A2570
// Address: 0x5a2570 - 0x5a2630
void sub_005A2570_0x5a2570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A2570_0x5a2570");
#endif

    switch (ctx->pc) {
        case 0x5a259cu: goto label_5a259c;
        case 0x5a25a8u: goto label_5a25a8;
        case 0x5a25f0u: goto label_5a25f0;
        case 0x5a2600u: goto label_5a2600;
        default: break;
    }

    ctx->pc = 0x5a2570u;

    // 0x5a2570: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5a2570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5a2574: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5a2574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5a2578: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a2578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a257c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a257cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2580: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x5a2580u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5a2584: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a2584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a2588: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5a2588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5a258c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a2590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a2594: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5A2594u;
    SET_GPR_U32(ctx, 31, 0x5A259Cu);
    ctx->pc = 0x5A2598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2594u;
    // 0x5a2598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5A2594u, 0x5A259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A259Cu;
label_5a259c:
    // 0x5a259c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a259cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a25a0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A25A0u;
    SET_GPR_U32(ctx, 31, 0x5A25A8u);
    ctx->pc = 0x5A25A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A25A0u;
    // 0x5a25a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A25A0u, 0x5A25A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A25A8u;
label_5a25a8:
    // 0x5a25a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a25a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a25ac: 0x9064156b  lbu         $a0, 0x156B($v1)
    ctx->pc = 0x5a25acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5483)));
    // 0x5a25b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a25b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a25b4: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A25B4u;
    {
        const bool branch_taken_0x5a25b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a25b4) {
            ctx->pc = 0x5A25B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A25B4u;
            // 0x5a25b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A25E0u;
            goto label_5a25e0;
        }
    }
    ctx->pc = 0x5A25BCu;
    // 0x5a25bc: 0x8c621560  lw          $v0, 0x1560($v1)
    ctx->pc = 0x5a25bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x5a25c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a25c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a25c4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A25C4u;
    {
        const bool branch_taken_0x5a25c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a25c4) {
            ctx->pc = 0x5A25C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A25C4u;
            // 0x5a25c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A25E0u;
            goto label_5a25e0;
        }
    }
    ctx->pc = 0x5A25CCu;
    // 0x5a25cc: 0x8e4201f4  lw          $v0, 0x1F4($s2)
    ctx->pc = 0x5a25ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 500)));
    // 0x5a25d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a25d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a25d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a25d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a25d8: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5a25d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x5a25dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a25dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a25e0:
    // 0x5a25e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a25e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a25e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a25e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a25e8: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x5A25E8u;
    SET_GPR_U32(ctx, 31, 0x5A25F0u);
    ctx->pc = 0x5A25ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A25E8u;
    // 0x5a25ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x5A25E8u, 0x5A25F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A25F0u;
label_5a25f0:
    // 0x5a25f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A25F0u;
    {
        const bool branch_taken_0x5a25f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A25F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A25F0u;
        // 0x5a25f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a25f0) {
            ctx->pc = 0x5A2610u;
            goto label_5a2610;
        }
    }
    ctx->pc = 0x5A25F8u;
    // 0x5a25f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A25F8u;
    SET_GPR_U32(ctx, 31, 0x5A2600u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A25F8u, 0x5A2600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2600u;
label_5a2600:
    // 0x5a2600: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x5a2600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x5a2604: 0x2e230001  sltiu       $v1, $s1, 0x1
    ctx->pc = 0x5a2604u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5a2608: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x5a2608u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x5a260c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5a260cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a2610:
    // 0x5a2610: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a2610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a2614: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a2614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a2618: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a2618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a261c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5a261cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a2620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a2620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a2624: 0x3e00008  jr          $ra
    ctx->pc = 0x5A2624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2624u;
        // 0x5a2628: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A2624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A262Cu;
    // 0x5a262c: 0x0  nop
    ctx->pc = 0x5a262cu;
    // NOP
}

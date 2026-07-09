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

// Function: sub_00244298
// Address: 0x244298 - 0x244348
void sub_00244298_0x244298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244298_0x244298");
#endif

    switch (ctx->pc) {
        case 0x2442c0u: goto label_2442c0;
        case 0x2442ccu: goto label_2442cc;
        case 0x2442e4u: goto label_2442e4;
        case 0x244318u: goto label_244318;
        case 0x244330u: goto label_244330;
        default: break;
    }

    ctx->pc = 0x244298u;

    // 0x244298: 0x27bdeff0  addiu       $sp, $sp, -0x1010
    ctx->pc = 0x244298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963184));
    // 0x24429c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x24429cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x2442a0: 0x7fb01000  sq          $s0, 0x1000($sp)
    ctx->pc = 0x2442a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 4096), GPR_VEC(ctx, 16));
    // 0x2442a4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2442a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2442a8: 0xffbf0ff0  sd          $ra, 0xFF0($sp)
    ctx->pc = 0x2442a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 4080), GPR_U64(ctx, 31));
    // 0x2442ac: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2442acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2442b0: 0xafa20fe8  sw          $v0, 0xFE8($sp)
    ctx->pc = 0x2442b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4072), GPR_U32(ctx, 2));
    // 0x2442b4: 0xafb00fe4  sw          $s0, 0xFE4($sp)
    ctx->pc = 0x2442b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4068), GPR_U32(ctx, 16));
    // 0x2442b8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2442B8u;
    SET_GPR_U32(ctx, 31, 0x2442C0u);
    ctx->pc = 0x2442BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2442B8u;
    // 0x2442bc: 0xa7a00fe0  sh          $zero, 0xFE0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 4064), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2442B8u, 0x2442C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2442C0u;
label_2442c0:
    // 0x2442c0: 0x27a50fe4  addiu       $a1, $sp, 0xFE4
    ctx->pc = 0x2442c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4068));
    // 0x2442c4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2442C4u;
    SET_GPR_U32(ctx, 31, 0x2442CCu);
    ctx->pc = 0x2442C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2442C4u;
    // 0x2442c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2442C4u, 0x2442CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2442CCu;
label_2442cc:
    // 0x2442cc: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x2442ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x2442d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2442d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2442d4: 0x27a70fe8  addiu       $a3, $sp, 0xFE8
    ctx->pc = 0x2442d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4072));
    // 0x2442d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2442d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2442dc: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x2442DCu;
    SET_GPR_U32(ctx, 31, 0x2442E4u);
    ctx->pc = 0x2442E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2442DCu;
    // 0x2442e0: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x2442DCu, 0x2442E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2442E4u;
label_2442e4:
    // 0x2442e4: 0x8fa30fe8  lw          $v1, 0xFE8($sp)
    ctx->pc = 0x2442e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4072)));
    // 0x2442e8: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x2442e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2442ec: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x2442ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x2442f0: 0x27a60fe0  addiu       $a2, $sp, 0xFE0
    ctx->pc = 0x2442f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4064));
    // 0x2442f4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2442f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2442f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2442f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2442fc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2442fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x244300: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x244300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x244304: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x244304u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x244308: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x244308u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x24430c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x24430cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x244310: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x244310u;
    SET_GPR_U32(ctx, 31, 0x244318u);
    ctx->pc = 0x244314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244310u;
    // 0x244314: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x244310u, 0x244318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244318u;
label_244318:
    // 0x244318: 0x8fa50fe4  lw          $a1, 0xFE4($sp)
    ctx->pc = 0x244318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x24431c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24431cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244320: 0x97a70fe0  lhu         $a3, 0xFE0($sp)
    ctx->pc = 0x244320u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4064)));
    // 0x244324: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x244324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244328: 0xc1fe546  jal         func_7F9518
    ctx->pc = 0x244328u;
    SET_GPR_U32(ctx, 31, 0x244330u);
    ctx->pc = 0x24432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244328u;
    // 0x24432c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9518u, 0x244328u, 0x244330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244330u;
label_244330:
    // 0x244330: 0x8fa20fe4  lw          $v0, 0xFE4($sp)
    ctx->pc = 0x244330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4068)));
    // 0x244334: 0x7bb01000  lq          $s0, 0x1000($sp)
    ctx->pc = 0x244334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 4096)));
    // 0x244338: 0xdfbf0ff0  ld          $ra, 0xFF0($sp)
    ctx->pc = 0x244338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 4080)));
    // 0x24433c: 0x3e00008  jr          $ra
    ctx->pc = 0x24433Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24433Cu;
        // 0x244340: 0x27bd1010  addiu       $sp, $sp, 0x1010 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24433Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244344u;
    // 0x244344: 0x0  nop
    ctx->pc = 0x244344u;
    // NOP
}

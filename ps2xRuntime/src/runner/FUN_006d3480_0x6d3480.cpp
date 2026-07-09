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

// Function: FUN_006d3480
// Address: 0x6d3480 - 0x6d35a8
void FUN_006d3480_0x6d3480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d3480_0x6d3480");
#endif

    switch (ctx->pc) {
        case 0x6d34d8u: goto label_6d34d8;
        case 0x6d34ecu: goto label_6d34ec;
        case 0x6d34fcu: goto label_6d34fc;
        case 0x6d350cu: goto label_6d350c;
        case 0x6d352cu: goto label_6d352c;
        case 0x6d353cu: goto label_6d353c;
        case 0x6d3560u: goto label_6d3560;
        case 0x6d3570u: goto label_6d3570;
        default: break;
    }

    ctx->pc = 0x6d3480u;

    // 0x6d3480: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6d3480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6d3484: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6d3484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6d3488: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6d3488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6d348c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6d348cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3490: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6d3490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6d3494: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6d3494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3498: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6d3498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6d349c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x6d349cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34a0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6d34a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6d34a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d34a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34a8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6d34a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6d34ac: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x6d34acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34b0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x6d34b0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34b4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6d34b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6d34b8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6d34b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6d34bc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6d34bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34c0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6d34c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6d34c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d34c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34c8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x6d34c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x6d34cc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x6d34ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6d34d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D34D0u;
    SET_GPR_U32(ctx, 31, 0x6D34D8u);
    ctx->pc = 0x6D34D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D34D0u;
    // 0x6d34d4: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D34D0u, 0x6D34D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D34D8u;
label_6d34d8:
    // 0x6d34d8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6d34d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d34dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d34dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d34e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D34E4u;
    SET_GPR_U32(ctx, 31, 0x6D34ECu);
    ctx->pc = 0x6D34E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D34E4u;
    // 0x6d34e8: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D34E4u, 0x6D34ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D34ECu;
label_6d34ec:
    // 0x6d34ec: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x6d34ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6d34f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d34f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d34f4: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D34F4u;
    SET_GPR_U32(ctx, 31, 0x6D34FCu);
    ctx->pc = 0x6D34F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D34F4u;
    // 0x6d34f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D34F4u, 0x6D34FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D34FCu;
label_6d34fc:
    // 0x6d34fc: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x6d34fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6d3500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d3500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3504: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D3504u;
    SET_GPR_U32(ctx, 31, 0x6D350Cu);
    ctx->pc = 0x6D3508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3504u;
    // 0x6d3508: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D3504u, 0x6D350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D350Cu;
label_6d350c:
    // 0x6d350c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6d350cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d3510: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d3510u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d3514: 0x26109d90  addiu       $s0, $s0, -0x6270
    ctx->pc = 0x6d3514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942096));
    // 0x6d3518: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d3518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d351c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6d351cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d3520: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d3520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D3524u;
    SET_GPR_U32(ctx, 31, 0x6D352Cu);
    ctx->pc = 0x6D3528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3524u;
    // 0x6d3528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D3524u, 0x6D352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D352Cu;
label_6d352c:
    // 0x6d352c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d352cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3530: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d3530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3534: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3534u;
    SET_GPR_U32(ctx, 31, 0x6D353Cu);
    ctx->pc = 0x6D3538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3534u;
    // 0x6d3538: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3534u, 0x6D353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D353Cu;
label_6d353c:
    // 0x6d353c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x6d353cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d3540: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d3540u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3544: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x6d3544u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6d3548: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d3548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d354c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6d354cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d3550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d3550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3554: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x6d3554u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x6d3558: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D3558u;
    SET_GPR_U32(ctx, 31, 0x6D3560u);
    ctx->pc = 0x6D355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3558u;
    // 0x6d355c: 0x8d070000  lw          $a3, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D3558u, 0x6D3560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3560u;
label_6d3560:
    // 0x6d3560: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d3560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3564: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d3564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3568: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D3568u;
    SET_GPR_U32(ctx, 31, 0x6D3570u);
    ctx->pc = 0x6D356Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D3568u;
    // 0x6d356c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D3568u, 0x6D3570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D3570u;
label_6d3570:
    // 0x6d3570: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x6d3570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6d3574: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6d3574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d3578: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6d3578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d357c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6d357cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d3580: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x6d3580u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x6d3584: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6d3584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d3588: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6d3588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d358c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6d358cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d3590: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6d3590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d3594: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6d3594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d3598: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6d3598u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d359c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6d359cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d35a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D35A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D35A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D35A0u;
        // 0x6d35a4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D35A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D35A8u;
}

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

// Function: sub_00820298
// Address: 0x820298 - 0x8203d8
void sub_00820298_0x820298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00820298_0x820298");
#endif

    switch (ctx->pc) {
        case 0x8202c8u: goto label_8202c8;
        case 0x8202d0u: goto label_8202d0;
        case 0x8202e8u: goto label_8202e8;
        case 0x820340u: goto label_820340;
        case 0x820348u: goto label_820348;
        case 0x8203a0u: goto label_8203a0;
        case 0x8203b0u: goto label_8203b0;
        case 0x8203c0u: goto label_8203c0;
        case 0x8203d0u: goto label_8203d0;
        default: break;
    }

    ctx->pc = 0x820298u;

    // 0x820298: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x820298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82029c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82029cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8202a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8202a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8202a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8202a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8202a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8202a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8202ac: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x8202acu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x8202b0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x8202b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x8202b4: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x8202b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x8202b8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8202B8u;
    {
        const bool branch_taken_0x8202b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8202b8) {
            ctx->pc = 0x8202C8u;
            goto label_8202c8;
        }
    }
    ctx->pc = 0x8202C0u;
    // 0x8202c0: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x8202C0u;
    SET_GPR_U32(ctx, 31, 0x8202C8u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x8202C0u, 0x8202C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8202C8u;
label_8202c8:
    // 0x8202c8: 0xc207d40  jal         func_81F500
    ctx->pc = 0x8202C8u;
    SET_GPR_U32(ctx, 31, 0x8202D0u);
    ctx->pc = 0x8202CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8202C8u;
    // 0x8202cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F500u, 0x8202C8u, 0x8202D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8202D0u;
label_8202d0:
    // 0x8202d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8202d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8202d4: 0xf  sync
    ctx->pc = 0x8202d4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x8202d8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8202D8u;
    {
        const bool branch_taken_0x8202d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x8202DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8202D8u;
        // 0x8202dc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8202d8) {
            ctx->pc = 0x8202ECu;
            goto label_8202ec;
        }
    }
    ctx->pc = 0x8202E0u;
    // 0x8202e0: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x8202E0u;
    SET_GPR_U32(ctx, 31, 0x8202E8u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x8202E0u, 0x8202E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8202E8u;
label_8202e8:
    // 0x8202e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8202e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8202ec:
    // 0x8202ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8202ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8202f0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8202f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8202f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8202f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8202f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8202F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8202FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8202F8u;
        // 0x8202fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8202F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820300u;
    // 0x820300: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x820300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x820304: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x820304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x820308: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x820308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82030c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x82030cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x820310: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x820310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x820314: 0x3c160096  lui         $s6, 0x96
    ctx->pc = 0x820314u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)150 << 16));
    // 0x820318: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x820318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82031c: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x82031cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x820320: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x820320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x820324: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x820324u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x820328: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x820328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82032c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x82032cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x820330: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x820330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x820334: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x820334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x820338: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x820338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x82033c: 0x26300009  addiu       $s0, $s1, 0x9
    ctx->pc = 0x82033cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
label_820340:
    // 0x820340: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x820340u;
    SET_GPR_U32(ctx, 31, 0x820348u);
    ctx->pc = 0x820344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820340u;
    // 0x820344: 0x8ec454a0  lw          $a0, 0x54A0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 21664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x820340u, 0x820348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820348u;
label_820348:
    // 0x820348: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x820348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x82034c: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x82034cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x820350: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x820350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x820354: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x820354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x820358: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x820358u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x82035c: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x82035cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x820360: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x820360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x820364: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x820364u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x820368: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x820368u;
    {
        const bool branch_taken_0x820368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x82036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820368u;
        // 0x82036c: 0x28450002  slti        $a1, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x820368) {
            ctx->pc = 0x8203A8u;
            goto label_8203a8;
        }
    }
    ctx->pc = 0x820370u;
    // 0x820370: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x820370u;
    {
        const bool branch_taken_0x820370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x820374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820370u;
        // 0x820374: 0x26a42600  addiu       $a0, $s5, 0x2600 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 9728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820370) {
            ctx->pc = 0x820388u;
            goto label_820388;
        }
    }
    ctx->pc = 0x820378u;
    // 0x820378: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x820378u;
    {
        const bool branch_taken_0x820378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820378u;
        // 0x82037c: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820378) {
            ctx->pc = 0x820398u;
            goto label_820398;
        }
    }
    ctx->pc = 0x820380u;
    // 0x820380: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x820380u;
    {
        const bool branch_taken_0x820380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x820380) {
            ctx->pc = 0x8203C8u;
            goto label_8203c8;
        }
    }
    ctx->pc = 0x820388u;
label_820388:
    // 0x820388: 0x1053000b  beq         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x820388u;
    {
        const bool branch_taken_0x820388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x82038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820388u;
        // 0x82038c: 0x2031821  addu        $v1, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820388) {
            ctx->pc = 0x8203B8u;
            goto label_8203b8;
        }
    }
    ctx->pc = 0x820390u;
    // 0x820390: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x820390u;
    {
        const bool branch_taken_0x820390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x820390) {
            ctx->pc = 0x8203C8u;
            goto label_8203c8;
        }
    }
    ctx->pc = 0x820398u;
label_820398:
    // 0x820398: 0xc207db4  jal         func_81F6D0
    ctx->pc = 0x820398u;
    SET_GPR_U32(ctx, 31, 0x8203A0u);
    ctx->pc = 0x82039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820398u;
    // 0x82039c: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6D0u, 0x820398u, 0x8203A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8203A0u;
label_8203a0:
    // 0x8203a0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x8203A0u;
    {
        const bool branch_taken_0x8203a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8203a0) {
            ctx->pc = 0x820340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_820340;
        }
    }
    ctx->pc = 0x8203A8u;
label_8203a8:
    // 0x8203a8: 0xc207d94  jal         func_81F650
    ctx->pc = 0x8203A8u;
    SET_GPR_U32(ctx, 31, 0x8203B0u);
    ctx->pc = 0x8203ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8203A8u;
    // 0x8203ac: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F650u, 0x8203A8u, 0x8203B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8203B0u;
label_8203b0:
    // 0x8203b0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x8203B0u;
    {
        const bool branch_taken_0x8203b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8203b0) {
            ctx->pc = 0x820340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_820340;
        }
    }
    ctx->pc = 0x8203B8u;
label_8203b8:
    // 0x8203b8: 0xc207dc4  jal         func_81F710
    ctx->pc = 0x8203B8u;
    SET_GPR_U32(ctx, 31, 0x8203C0u);
    ctx->pc = 0x8203BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8203B8u;
    // 0x8203bc: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F710u, 0x8203B8u, 0x8203C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8203C0u;
label_8203c0:
    // 0x8203c0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x8203C0u;
    {
        const bool branch_taken_0x8203c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8203c0) {
            ctx->pc = 0x820340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_820340;
        }
    }
    ctx->pc = 0x8203C8u;
label_8203c8:
    // 0x8203c8: 0xc1eb5e4  jal         func_7AD790
    ctx->pc = 0x8203C8u;
    SET_GPR_U32(ctx, 31, 0x8203D0u);
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x8203C8u, 0x8203D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8203D0u;
label_8203d0:
    // 0x8203d0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x8203D0u;
    {
        const bool branch_taken_0x8203d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8203d0) {
            ctx->pc = 0x820340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_820340;
        }
    }
    ctx->pc = 0x8203D8u;
}

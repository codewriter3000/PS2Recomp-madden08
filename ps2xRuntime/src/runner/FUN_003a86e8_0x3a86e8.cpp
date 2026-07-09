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

// Function: FUN_003a86e8
// Address: 0x3a86e8 - 0x3a88e0
void FUN_003a86e8_0x3a86e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a86e8_0x3a86e8");
#endif

    switch (ctx->pc) {
        case 0x3a8728u: goto label_3a8728;
        case 0x3a873cu: goto label_3a873c;
        case 0x3a8758u: goto label_3a8758;
        case 0x3a8768u: goto label_3a8768;
        case 0x3a877cu: goto label_3a877c;
        case 0x3a8788u: goto label_3a8788;
        case 0x3a879cu: goto label_3a879c;
        case 0x3a87a8u: goto label_3a87a8;
        case 0x3a87c0u: goto label_3a87c0;
        case 0x3a87d4u: goto label_3a87d4;
        case 0x3a87e0u: goto label_3a87e0;
        case 0x3a8834u: goto label_3a8834;
        case 0x3a8858u: goto label_3a8858;
        case 0x3a887cu: goto label_3a887c;
        default: break;
    }

    ctx->pc = 0x3a86e8u;

    // 0x3a86e8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3a86e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x3a86ec: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3a86ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x3a86f0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3a86f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x3a86f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3a86f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a86f8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3a86f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x3a86fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3a86fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8700: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3a8700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x3a8704: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3a8704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x3a8708: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3a8708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x3a870c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3a870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x3a8710: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3a8710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3a8714: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x3a8714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x3a8718: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3a8718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3a871c: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x3a871cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x3a8720: 0xc0e2dbe  jal         func_38B6F8
    ctx->pc = 0x3A8720u;
    SET_GPR_U32(ctx, 31, 0x3A8728u);
    ctx->pc = 0x3A8724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8720u;
    // 0x3a8724: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B6F8u, 0x3A8720u, 0x3A8728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8728u;
label_3a8728:
    // 0x3a8728: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3a8728u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a872c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3a872cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a8730: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3a8730u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8734: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3A8734u;
    SET_GPR_U32(ctx, 31, 0x3A873Cu);
    ctx->pc = 0x3A8738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8734u;
    // 0x3a8738: 0x142880  sll         $a1, $s4, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A8734u, 0x3A873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A873Cu;
label_3a873c:
    // 0x3a873c: 0x1a800059  blez        $s4, . + 4 + (0x59 << 2)
    ctx->pc = 0x3A873Cu;
    {
        const bool branch_taken_0x3a873c = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3A8740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A873Cu;
        // 0x3a8740: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a873c) {
            ctx->pc = 0x3A88A4u;
            goto label_3a88a4;
        }
    }
    ctx->pc = 0x3A8744u;
    // 0x3a8744: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x3a8744u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3a8748: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x3a8748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x3a874c: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x3a874cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3a8750: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x3a8750u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a8754: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3a8754u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a8758:
    // 0x3a8758: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3a8758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3a875c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a875cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8760: 0xc0e2e4a  jal         func_38B928
    ctx->pc = 0x3A8760u;
    SET_GPR_U32(ctx, 31, 0x3A8768u);
    ctx->pc = 0x3A8764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8760u;
    // 0x3a8764: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B928u, 0x3A8760u, 0x3A8768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8768u;
label_3a8768:
    // 0x3a8768: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x3a8768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3a876c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3a876cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a8770: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3a8770u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x3a8774: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A8774u;
    SET_GPR_U32(ctx, 31, 0x3A877Cu);
    ctx->pc = 0x3A8778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8774u;
    // 0x3a8778: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A8774u, 0x3A877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A877Cu;
label_3a877c:
    // 0x3a877c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3a877cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3a8780: 0xc0e2e5a  jal         func_38B968
    ctx->pc = 0x3A8780u;
    SET_GPR_U32(ctx, 31, 0x3A8788u);
    ctx->pc = 0x3A8784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8780u;
    // 0x3a8784: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B968u, 0x3A8780u, 0x3A8788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8788u;
label_3a8788:
    // 0x3a8788: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x3a8788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x3a878c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3a878cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a8790: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x3a8790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x3a8794: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A8794u;
    SET_GPR_U32(ctx, 31, 0x3A879Cu);
    ctx->pc = 0x3A8798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8794u;
    // 0x3a8798: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A8794u, 0x3A879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A879Cu;
label_3a879c:
    // 0x3a879c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3a879cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3a87a0: 0xc0e2e36  jal         func_38B8D8
    ctx->pc = 0x3A87A0u;
    SET_GPR_U32(ctx, 31, 0x3A87A8u);
    ctx->pc = 0x3A87A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A87A0u;
    // 0x3a87a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B8D8u, 0x3A87A0u, 0x3A87A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A87A8u;
label_3a87a8:
    // 0x3a87a8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a87a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a87ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a87acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a87b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a87b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a87b4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3a87b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3a87b8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A87B8u;
    SET_GPR_U32(ctx, 31, 0x3A87C0u);
    ctx->pc = 0x3A87BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A87B8u;
    // 0x3a87bc: 0x244613d0  addiu       $a2, $v0, 0x13D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A87B8u, 0x3A87C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A87C0u;
label_3a87c0:
    // 0x3a87c0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3a87c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a87c4: 0xafbd0038  sw          $sp, 0x38($sp)
    ctx->pc = 0x3a87c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 29));
    // 0x3a87c8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3a87c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a87cc: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A87CCu;
    SET_GPR_U32(ctx, 31, 0x3A87D4u);
    ctx->pc = 0x3A87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A87CCu;
    // 0x3a87d0: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A87CCu, 0x3A87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A87D4u;
label_3a87d4:
    // 0x3a87d4: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3a87d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3a87d8: 0xc0e2dfa  jal         func_38B7E8
    ctx->pc = 0x3A87D8u;
    SET_GPR_U32(ctx, 31, 0x3A87E0u);
    ctx->pc = 0x3A87DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A87D8u;
    // 0x3a87dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B7E8u, 0x3A87D8u, 0x3A87E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A87E0u;
label_3a87e0:
    // 0x3a87e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a87e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a87e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3a87e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a87e8: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3A87E8u;
    {
        const bool branch_taken_0x3a87e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3A87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A87E8u;
        // 0x3a87ec: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a87e8) {
            ctx->pc = 0x3A883Cu;
            goto label_3a883c;
        }
    }
    ctx->pc = 0x3A87F0u;
    // 0x3a87f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A87F0u;
    {
        const bool branch_taken_0x3a87f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A87F0u;
        // 0x3a87f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a87f0) {
            ctx->pc = 0x3A8808u;
            goto label_3a8808;
        }
    }
    ctx->pc = 0x3A87F8u;
    // 0x3a87f8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A87F8u;
    {
        const bool branch_taken_0x3a87f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A87F8u;
        // 0x3a87fc: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a87f8) {
            ctx->pc = 0x3A8818u;
            goto label_3a8818;
        }
    }
    ctx->pc = 0x3A8800u;
    // 0x3a8800: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3A8800u;
    {
        const bool branch_taken_0x3a8800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8800u;
        // 0x3a8804: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8800) {
            ctx->pc = 0x3A8884u;
            goto label_3a8884;
        }
    }
    ctx->pc = 0x3A8808u;
label_3a8808:
    // 0x3a8808: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3A8808u;
    {
        const bool branch_taken_0x3a8808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3A880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8808u;
        // 0x3a880c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8808) {
            ctx->pc = 0x3A8860u;
            goto label_3a8860;
        }
    }
    ctx->pc = 0x3A8810u;
    // 0x3a8810: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3A8810u;
    {
        const bool branch_taken_0x3a8810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8810u;
        // 0x3a8814: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8810) {
            ctx->pc = 0x3A8884u;
            goto label_3a8884;
        }
    }
    ctx->pc = 0x3A8818u;
label_3a8818:
    // 0x3a8818: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a8818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a881c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3a881cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8820: 0x248413a0  addiu       $a0, $a0, 0x13A0
    ctx->pc = 0x3a8820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5024));
    // 0x3a8824: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x3a8824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x3a8828: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x3a8828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
    // 0x3a882c: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A882Cu;
    SET_GPR_U32(ctx, 31, 0x3A8834u);
    ctx->pc = 0x3A8830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A882Cu;
    // 0x3a8830: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A882Cu, 0x3A8834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8834u;
label_3a8834:
    // 0x3a8834: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3A8834u;
    {
        const bool branch_taken_0x3a8834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8834u;
        // 0x3a8838: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8834) {
            ctx->pc = 0x3A8880u;
            goto label_3a8880;
        }
    }
    ctx->pc = 0x3A883Cu;
label_3a883c:
    // 0x3a883c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a883cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a8840: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3a8840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a8844: 0x244213b8  addiu       $v0, $v0, 0x13B8
    ctx->pc = 0x3a8844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5048));
    // 0x3a8848: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3a8848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a884c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x3a884cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x3a8850: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A8850u;
    SET_GPR_U32(ctx, 31, 0x3A8858u);
    ctx->pc = 0x3A8854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8850u;
    // 0x3a8854: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A8850u, 0x3A8858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8858u;
label_3a8858:
    // 0x3a8858: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x3A8858u;
    {
        const bool branch_taken_0x3a8858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8858u;
        // 0x3a885c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8858) {
            ctx->pc = 0x3A8880u;
            goto label_3a8880;
        }
    }
    ctx->pc = 0x3A8860u;
label_3a8860:
    // 0x3a8860: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a8860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a8864: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x3a8864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x3a8868: 0x248413b0  addiu       $a0, $a0, 0x13B0
    ctx->pc = 0x3a8868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5040));
    // 0x3a886c: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x3a886cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x3a8870: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x3a8870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x3a8874: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A8874u;
    SET_GPR_U32(ctx, 31, 0x3A887Cu);
    ctx->pc = 0x3A8878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8874u;
    // 0x3a8878: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A8874u, 0x3A887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A887Cu;
label_3a887c:
    // 0x3a887c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x3a887cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_3a8880:
    // 0x3a8880: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3a8880u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3a8884:
    // 0x3a8884: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x3a8884u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x3a8888: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x3a8888u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x3a888c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3a888cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3a8890: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x3a8890u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x3a8894: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x3a8894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x3a8898: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x3a8898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3a889c: 0x1440ffae  bnez        $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x3A889Cu;
    {
        const bool branch_taken_0x3a889c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A88A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A889Cu;
        // 0x3a88a0: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a889c) {
            ctx->pc = 0x3A8758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a8758;
        }
    }
    ctx->pc = 0x3A88A4u;
label_3a88a4:
    // 0x3a88a4: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x3a88a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x3a88a8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3a88a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a88ac: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3a88acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3a88b0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3a88b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3a88b4: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3a88b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3a88b8: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x3a88b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3a88bc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x3a88bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3a88c0: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x3a88c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3a88c4: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x3a88c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3a88c8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3a88c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3a88cc: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x3a88ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3a88d0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3a88d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a88d4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x3a88d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x3a88d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A88D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A88DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A88D8u;
        // 0x3a88dc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A88D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A88E0u;
}

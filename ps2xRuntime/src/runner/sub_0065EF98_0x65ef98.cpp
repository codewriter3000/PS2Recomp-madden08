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

// Function: sub_0065EF98
// Address: 0x65ef98 - 0x65f5b0
void sub_0065EF98_0x65ef98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065EF98_0x65ef98");
#endif

    switch (ctx->pc) {
        case 0x65eff0u: goto label_65eff0;
        case 0x65f00cu: goto label_65f00c;
        case 0x65f030u: goto label_65f030;
        case 0x65f04cu: goto label_65f04c;
        case 0x65f070u: goto label_65f070;
        case 0x65f08cu: goto label_65f08c;
        case 0x65f0c0u: goto label_65f0c0;
        case 0x65f0f4u: goto label_65f0f4;
        case 0x65f11cu: goto label_65f11c;
        case 0x65f1a8u: goto label_65f1a8;
        case 0x65f1d0u: goto label_65f1d0;
        case 0x65f250u: goto label_65f250;
        case 0x65f298u: goto label_65f298;
        case 0x65f2c4u: goto label_65f2c4;
        case 0x65f2e8u: goto label_65f2e8;
        case 0x65f30cu: goto label_65f30c;
        case 0x65f334u: goto label_65f334;
        case 0x65f39cu: goto label_65f39c;
        case 0x65f3e0u: goto label_65f3e0;
        case 0x65f400u: goto label_65f400;
        case 0x65f428u: goto label_65f428;
        case 0x65f474u: goto label_65f474;
        case 0x65f4d8u: goto label_65f4d8;
        case 0x65f4f0u: goto label_65f4f0;
        case 0x65f508u: goto label_65f508;
        case 0x65f528u: goto label_65f528;
        case 0x65f540u: goto label_65f540;
        case 0x65f560u: goto label_65f560;
        case 0x65f578u: goto label_65f578;
        default: break;
    }

    ctx->pc = 0x65ef98u;

    // 0x65ef98: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x65ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x65ef9c: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x65ef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x65efa0: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x65efa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x65efa4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x65efa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65efa8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x65efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x65efac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65efacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65efb0: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x65efb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x65efb4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65efb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65efb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65efb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65efbc: 0x24a5d230  addiu       $a1, $a1, -0x2DD0
    ctx->pc = 0x65efbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955568));
    // 0x65efc0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x65efc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x65efc4: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x65efc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x65efc8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x65efc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x65efcc: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x65efccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x65efd0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x65efd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x65efd4: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x65efd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x65efd8: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x65efd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x65efdc: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x65efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x65efe0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x65efe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x65efe4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x65efe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x65efe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65EFE8u;
    SET_GPR_U32(ctx, 31, 0x65EFF0u);
    ctx->pc = 0x65EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65EFE8u;
    // 0x65efec: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65EFE8u, 0x65EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65EFF0u;
label_65eff0:
    // 0x65eff0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65eff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65eff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65eff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65eff8: 0x24a5ae50  addiu       $a1, $a1, -0x51B0
    ctx->pc = 0x65eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946384));
    // 0x65effc: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x65effcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65f000: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x65f000u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x65f004: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F004u;
    SET_GPR_U32(ctx, 31, 0x65F00Cu);
    ctx->pc = 0x65F008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F004u;
    // 0x65f008: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F004u, 0x65F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F00Cu;
label_65f00c:
    // 0x65f00c: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x65f00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65f010: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x65F010u;
    {
        const bool branch_taken_0x65f010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F010u;
        // 0x65f014: 0x3c11008d  lui         $s1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f010) {
            ctx->pc = 0x65F054u;
            goto label_65f054;
        }
    }
    ctx->pc = 0x65F018u;
    // 0x65f018: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x65f018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65f01c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f020: 0x2625d288  addiu       $a1, $s1, -0x2D78
    ctx->pc = 0x65f020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955656));
    // 0x65f024: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x65f024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x65f028: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F028u;
    SET_GPR_U32(ctx, 31, 0x65F030u);
    ctx->pc = 0x65F02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F028u;
    // 0x65f02c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F028u, 0x65F030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F030u;
label_65f030:
    // 0x65f030: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65f030u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65f034: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x65f034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x65f038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f03c: 0x2605d2c0  addiu       $a1, $s0, -0x2D40
    ctx->pc = 0x65f03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955712));
    // 0x65f040: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x65f040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F044u;
    SET_GPR_U32(ctx, 31, 0x65F04Cu);
    ctx->pc = 0x65F048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F044u;
    // 0x65f048: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F044u, 0x65F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F04Cu;
label_65f04c:
    // 0x65f04c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x65F04Cu;
    {
        const bool branch_taken_0x65f04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F04Cu;
        // 0x65f050: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f04c) {
            ctx->pc = 0x65F090u;
            goto label_65f090;
        }
    }
    ctx->pc = 0x65F054u;
label_65f054:
    // 0x65f054: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x65f054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x65f058: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x65f058u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x65f05c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f060: 0x2605d2c0  addiu       $a1, $s0, -0x2D40
    ctx->pc = 0x65f060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955712));
    // 0x65f064: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x65f064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x65f068: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F068u;
    SET_GPR_U32(ctx, 31, 0x65F070u);
    ctx->pc = 0x65F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F068u;
    // 0x65f06c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F068u, 0x65F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F070u;
label_65f070:
    // 0x65f070: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x65f070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65f074: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x65f074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x65f078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f07c: 0x2465d288  addiu       $a1, $v1, -0x2D78
    ctx->pc = 0x65f07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955656));
    // 0x65f080: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x65f080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F084u;
    SET_GPR_U32(ctx, 31, 0x65F08Cu);
    ctx->pc = 0x65F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F084u;
    // 0x65f088: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F084u, 0x65F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F08Cu;
label_65f08c:
    // 0x65f08c: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x65f08cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_65f090:
    // 0x65f090: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f094: 0x24a5d2f8  addiu       $a1, $a1, -0x2D08
    ctx->pc = 0x65f094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955768));
    // 0x65f098: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x65f098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x65f09c: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x65f09cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x65f0a0: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x65f0a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f0a4: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x65f0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x65f0a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f0ac: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x65f0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x65f0b0: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x65f0b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x65f0b4: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x65f0b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x65f0b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F0B8u;
    SET_GPR_U32(ctx, 31, 0x65F0C0u);
    ctx->pc = 0x65F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F0B8u;
    // 0x65f0bc: 0x27ab005c  addiu       $t3, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F0B8u, 0x65F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F0C0u;
label_65f0c0:
    // 0x65f0c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f0c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f0c4: 0x14a00056  bnez        $a1, . + 4 + (0x56 << 2)
    ctx->pc = 0x65F0C4u;
    {
        const bool branch_taken_0x65f0c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F0C4u;
        // 0x65f0c8: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f0c4) {
            ctx->pc = 0x65F220u;
            goto label_65f220;
        }
    }
    ctx->pc = 0x65F0CCu;
    // 0x65f0cc: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x65f0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x65f0d0: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x65F0D0u;
    {
        const bool branch_taken_0x65f0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F0D0u;
        // 0x65f0d4: 0x8fa80034  lw          $t0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f0d0) {
            ctx->pc = 0x65F168u;
            goto label_65f168;
        }
    }
    ctx->pc = 0x65F0D8u;
    // 0x65f0d8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f0dc: 0x24a5d388  addiu       $a1, $a1, -0x2C78
    ctx->pc = 0x65f0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955912));
    // 0x65f0e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f0e4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x65f0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x65f0e8: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x65f0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x65f0ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F0ECu;
    SET_GPR_U32(ctx, 31, 0x65F0F4u);
    ctx->pc = 0x65F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F0ECu;
    // 0x65f0f0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F0ECu, 0x65F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F0F4u;
label_65f0f4:
    // 0x65f0f4: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x65F0F4u;
    {
        const bool branch_taken_0x65f0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F0F4u;
        // 0x65f0f8: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f0f4) {
            ctx->pc = 0x65F21Cu;
            goto label_65f21c;
        }
    }
    ctx->pc = 0x65F0FCu;
    // 0x65f0fc: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x65f0fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65f100: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f104: 0x24a5d3e0  addiu       $a1, $a1, -0x2C20
    ctx->pc = 0x65f104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956000));
    // 0x65f108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f10c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65f10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65f110: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x65f110u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65f114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F114u;
    SET_GPR_U32(ctx, 31, 0x65F11Cu);
    ctx->pc = 0x65F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F114u;
    // 0x65f118: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F114u, 0x65F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F11Cu;
label_65f11c:
    // 0x65f11c: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x65f11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65f120: 0x14730004  bne         $v1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x65F120u;
    {
        const bool branch_taken_0x65f120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x65F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F120u;
        // 0x65f124: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f120) {
            ctx->pc = 0x65F134u;
            goto label_65f134;
        }
    }
    ctx->pc = 0x65F128u;
    // 0x65f128: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x65f128u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f12c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x65f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x65f130: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x65f130u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
label_65f134:
    // 0x65f134: 0x14a0003a  bnez        $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x65F134u;
    {
        const bool branch_taken_0x65f134 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F134u;
        // 0x65f138: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f134) {
            ctx->pc = 0x65F220u;
            goto label_65f220;
        }
    }
    ctx->pc = 0x65F13Cu;
    // 0x65f13c: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x65f13cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f140: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65F140u;
    {
        const bool branch_taken_0x65f140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F140u;
        // 0x65f144: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f140) {
            ctx->pc = 0x65F160u;
            goto label_65f160;
        }
    }
    ctx->pc = 0x65F148u;
    // 0x65f148: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x65f148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65f14c: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x65f14cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f150: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x65f150u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x65f154: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x65f154u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x65f158: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x65F158u;
    {
        const bool branch_taken_0x65f158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65f158) {
            ctx->pc = 0x65F168u;
            goto label_65f168;
        }
    }
    ctx->pc = 0x65F160u;
label_65f160:
    // 0x65f160: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x65f160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65f164: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x65f164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_65f168:
    // 0x65f168: 0x14a0002d  bnez        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x65F168u;
    {
        const bool branch_taken_0x65f168 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F168u;
        // 0x65f16c: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f168) {
            ctx->pc = 0x65F220u;
            goto label_65f220;
        }
    }
    ctx->pc = 0x65F170u;
    // 0x65f170: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x65F170u;
    {
        const bool branch_taken_0x65f170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F170u;
        // 0x65f174: 0x2442fffd  addiu       $v0, $v0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f170) {
            ctx->pc = 0x65F224u;
            goto label_65f224;
        }
    }
    ctx->pc = 0x65F178u;
    // 0x65f178: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x65f178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x65f17c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x65F17Cu;
    {
        const bool branch_taken_0x65f17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F17Cu;
        // 0x65f180: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f17c) {
            ctx->pc = 0x65F220u;
            goto label_65f220;
        }
    }
    ctx->pc = 0x65F184u;
    // 0x65f184: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f188: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x65f188u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65f18c: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x65f18cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x65f190: 0x24a5d440  addiu       $a1, $a1, -0x2BC0
    ctx->pc = 0x65f190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956096));
    // 0x65f194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f198: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x65f198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x65f19c: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x65f19cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x65f1a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F1A0u;
    SET_GPR_U32(ctx, 31, 0x65F1A8u);
    ctx->pc = 0x65F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F1A0u;
    // 0x65f1a4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F1A0u, 0x65F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F1A8u;
label_65f1a8:
    // 0x65f1a8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x65F1A8u;
    {
        const bool branch_taken_0x65f1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F1A8u;
        // 0x65f1ac: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f1a8) {
            ctx->pc = 0x65F21Cu;
            goto label_65f21c;
        }
    }
    ctx->pc = 0x65F1B0u;
    // 0x65f1b0: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x65f1b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65f1b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f1b8: 0x24a5d3e0  addiu       $a1, $a1, -0x2C20
    ctx->pc = 0x65f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956000));
    // 0x65f1bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f1bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f1c0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65f1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65f1c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x65f1c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65f1c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F1C8u;
    SET_GPR_U32(ctx, 31, 0x65F1D0u);
    ctx->pc = 0x65F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F1C8u;
    // 0x65f1cc: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F1C8u, 0x65F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F1D0u;
label_65f1d0:
    // 0x65f1d0: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x65f1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65f1d4: 0x14730004  bne         $v1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x65F1D4u;
    {
        const bool branch_taken_0x65f1d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x65F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F1D4u;
        // 0x65f1d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f1d4) {
            ctx->pc = 0x65F1E8u;
            goto label_65f1e8;
        }
    }
    ctx->pc = 0x65F1DCu;
    // 0x65f1dc: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x65f1dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f1e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x65f1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x65f1e4: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x65f1e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
label_65f1e8:
    // 0x65f1e8: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x65F1E8u;
    {
        const bool branch_taken_0x65f1e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F1E8u;
        // 0x65f1ec: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f1e8) {
            ctx->pc = 0x65F220u;
            goto label_65f220;
        }
    }
    ctx->pc = 0x65F1F0u;
    // 0x65f1f0: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x65f1f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f1f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65F1F4u;
    {
        const bool branch_taken_0x65f1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F1F4u;
        // 0x65f1f8: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f1f4) {
            ctx->pc = 0x65F214u;
            goto label_65f214;
        }
    }
    ctx->pc = 0x65F1FCu;
    // 0x65f1fc: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x65f1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65f200: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x65f200u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f204: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x65f204u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x65f208: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x65f208u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x65f20c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x65F20Cu;
    {
        const bool branch_taken_0x65f20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F20Cu;
        // 0x65f210: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f20c) {
            ctx->pc = 0x65F220u;
            goto label_65f220;
        }
    }
    ctx->pc = 0x65F214u;
label_65f214:
    // 0x65f214: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x65f214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65f218: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x65f218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_65f21c:
    // 0x65f21c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x65f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_65f220:
    // 0x65f220: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x65f220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_65f224:
    // 0x65f224: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x65f224u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x65f228: 0x144000b8  bnez        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x65F228u;
    {
        const bool branch_taken_0x65f228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F228u;
        // 0x65f22c: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f228) {
            ctx->pc = 0x65F50Cu;
            goto label_65f50c;
        }
    }
    ctx->pc = 0x65F230u;
    // 0x65f230: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f234: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x65f234u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65f238: 0x24a5d4b0  addiu       $a1, $a1, -0x2B50
    ctx->pc = 0x65f238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956208));
    // 0x65f23c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f240: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x65f240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f244: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x65f244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65f248: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F248u;
    SET_GPR_U32(ctx, 31, 0x65F250u);
    ctx->pc = 0x65F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F248u;
    // 0x65f24c: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F248u, 0x65F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F250u;
label_65f250:
    // 0x65f250: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x65F250u;
    {
        const bool branch_taken_0x65f250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F250u;
        // 0x65f254: 0x27b1006c  addiu       $s1, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f250) {
            ctx->pc = 0x65F4F0u;
            goto label_65f4f0;
        }
    }
    ctx->pc = 0x65F258u;
    // 0x65f258: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65f258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65f25c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f260: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65f260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65f264: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x65f264u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65f268: 0x24a5d508  addiu       $a1, $a1, -0x2AF8
    ctx->pc = 0x65f268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956296));
    // 0x65f26c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x65f26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x65f270: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x65f270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x65f274: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65f274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65f278: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x65f278u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x65f27c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65f27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65f280: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x65f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x65f284: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x65f284u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65f288: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x65f288u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65f28c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x65f28cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F290u;
    SET_GPR_U32(ctx, 31, 0x65F298u);
    ctx->pc = 0x65F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F290u;
    // 0x65f294: 0x240b03e0  addiu       $t3, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F290u, 0x65F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F298u;
label_65f298:
    // 0x65f298: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f29c: 0x14a0007d  bnez        $a1, . + 4 + (0x7D << 2)
    ctx->pc = 0x65F29Cu;
    {
        const bool branch_taken_0x65f29c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F29Cu;
        // 0x65f2a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f29c) {
            ctx->pc = 0x65F494u;
            goto label_65f494;
        }
    }
    ctx->pc = 0x65F2A4u;
    // 0x65f2a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f2a8: 0x24a5d5b8  addiu       $a1, $a1, -0x2A48
    ctx->pc = 0x65f2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956472));
    // 0x65f2ac: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x65f2acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x65f2b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f2b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65f2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65f2b8: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x65f2b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x65f2bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F2BCu;
    SET_GPR_U32(ctx, 31, 0x65F2C4u);
    ctx->pc = 0x65F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F2BCu;
    // 0x65f2c0: 0x27a80060  addiu       $t0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F2BCu, 0x65F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F2C4u;
label_65f2c4:
    // 0x65f2c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f2c8: 0x14a00072  bnez        $a1, . + 4 + (0x72 << 2)
    ctx->pc = 0x65F2C8u;
    {
        const bool branch_taken_0x65f2c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x65f2c8) {
            ctx->pc = 0x65F494u;
            goto label_65f494;
        }
    }
    ctx->pc = 0x65F2D0u;
    // 0x65f2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f2d4: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x65f2d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x65f2d8: 0x27b40068  addiu       $s4, $sp, 0x68
    ctx->pc = 0x65f2d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x65f2dc: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x65f2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x65f2e0: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x65f2e0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x65f2e4: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x65f2e4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
label_65f2e8:
    // 0x65f2e8: 0xa7a40014  sh          $a0, 0x14($sp)
    ctx->pc = 0x65f2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x65f2ec: 0x26e5d5e8  addiu       $a1, $s7, -0x2A18
    ctx->pc = 0x65f2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294956520));
    // 0x65f2f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f2f4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65f2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65f2f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x65f2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f2fc: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x65f2fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x65f300: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x65f300u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x65f304: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F304u;
    SET_GPR_U32(ctx, 31, 0x65F30Cu);
    ctx->pc = 0x65F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F304u;
    // 0x65f308: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F304u, 0x65F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F30Cu;
label_65f30c:
    // 0x65f30c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f310: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x65F310u;
    {
        const bool branch_taken_0x65f310 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F310u;
        // 0x65f314: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f310) {
            ctx->pc = 0x65F338u;
            goto label_65f338;
        }
    }
    ctx->pc = 0x65F318u;
    // 0x65f318: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x65f318u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65f31c: 0x26c5d3e0  addiu       $a1, $s6, -0x2C20
    ctx->pc = 0x65f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294956000));
    // 0x65f320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f324: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65f324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65f328: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x65f328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65f32c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F32Cu;
    SET_GPR_U32(ctx, 31, 0x65F334u);
    ctx->pc = 0x65F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F32Cu;
    // 0x65f330: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F32Cu, 0x65F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F334u;
label_65f334:
    // 0x65f334: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65f338:
    // 0x65f338: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x65f338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65f33c: 0x50520003  beql        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x65F33Cu;
    {
        const bool branch_taken_0x65f33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x65f33c) {
            ctx->pc = 0x65F340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65F33Cu;
            // 0x65f340: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65F34Cu;
            goto label_65f34c;
        }
    }
    ctx->pc = 0x65F344u;
    // 0x65f344: 0x14530003  bne         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x65F344u;
    {
        const bool branch_taken_0x65f344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F344u;
        // 0x65f348: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f344) {
            ctx->pc = 0x65F354u;
            goto label_65f354;
        }
    }
    ctx->pc = 0x65F34Cu;
label_65f34c:
    // 0x65f34c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x65f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x65f350: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x65f350u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
label_65f354:
    // 0x65f354: 0x14a00013  bnez        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x65F354u;
    {
        const bool branch_taken_0x65f354 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F354u;
        // 0x65f358: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f354) {
            ctx->pc = 0x65F3A4u;
            goto label_65f3a4;
        }
    }
    ctx->pc = 0x65F35Cu;
    // 0x65f35c: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x65f35cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f360: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65F360u;
    {
        const bool branch_taken_0x65f360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F360u;
        // 0x65f364: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f360) {
            ctx->pc = 0x65F380u;
            goto label_65f380;
        }
    }
    ctx->pc = 0x65F368u;
    // 0x65f368: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x65f368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65f36c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x65f36cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f370: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x65f370u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x65f374: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x65f374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x65f378: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x65F378u;
    {
        const bool branch_taken_0x65f378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F378u;
        // 0x65f37c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f378) {
            ctx->pc = 0x65F384u;
            goto label_65f384;
        }
    }
    ctx->pc = 0x65F380u;
label_65f380:
    // 0x65f380: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x65f380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_65f384:
    // 0x65f384: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x65F384u;
    {
        const bool branch_taken_0x65f384 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F384u;
        // 0x65f388: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f384) {
            ctx->pc = 0x65F3A4u;
            goto label_65f3a4;
        }
    }
    ctx->pc = 0x65F38Cu;
    // 0x65f38c: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x65f38cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65f390: 0x26a5d640  addiu       $a1, $s5, -0x29C0
    ctx->pc = 0x65f390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294956608));
    // 0x65f394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F394u;
    SET_GPR_U32(ctx, 31, 0x65F39Cu);
    ctx->pc = 0x65F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F394u;
    // 0x65f398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F394u, 0x65F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F39Cu;
label_65f39c:
    // 0x65f39c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f39cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f3a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65f3a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_65f3a4:
    // 0x65f3a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x65f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x65f3a8: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x65f3a8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x65f3ac: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x65f3acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x65f3b0: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x65F3B0u;
    {
        const bool branch_taken_0x65f3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F3B0u;
        // 0x65f3b4: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f3b0) {
            ctx->pc = 0x65F2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65f2e8;
        }
    }
    ctx->pc = 0x65F3B8u;
    // 0x65f3b8: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x65f3b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65f3bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x65f3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x65f3c0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x65f3c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x65f3c4: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x65F3C4u;
    {
        const bool branch_taken_0x65f3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F3C4u;
        // 0x65f3c8: 0x8fb50048  lw          $s5, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f3c4) {
            ctx->pc = 0x65F494u;
            goto label_65f494;
        }
    }
    ctx->pc = 0x65F3CCu;
    // 0x65f3cc: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x65f3ccu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x65f3d0: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x65f3d0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x65f3d4: 0x3c100003  lui         $s0, 0x3
    ctx->pc = 0x65f3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)3 << 16));
    // 0x65f3d8: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x65f3d8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x65f3dc: 0x0  nop
    ctx->pc = 0x65f3dcu;
    // NOP
label_65f3e0:
    // 0x65f3e0: 0xa7a40014  sh          $a0, 0x14($sp)
    ctx->pc = 0x65f3e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x65f3e4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65f3e8: 0x2445d5b8  addiu       $a1, $v0, -0x2A48
    ctx->pc = 0x65f3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956472));
    // 0x65f3ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f3f0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65f3f4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x65f3f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f3f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F3F8u;
    SET_GPR_U32(ctx, 31, 0x65F400u);
    ctx->pc = 0x65F3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F3F8u;
    // 0x65f3fc: 0x27a80048  addiu       $t0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F3F8u, 0x65F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F400u;
label_65f400:
    // 0x65f400: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f404: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x65F404u;
    {
        const bool branch_taken_0x65f404 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F404u;
        // 0x65f408: 0xa7a00030  sh          $zero, 0x30($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f404) {
            ctx->pc = 0x65F42Cu;
            goto label_65f42c;
        }
    }
    ctx->pc = 0x65F40Cu;
    // 0x65f40c: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x65f40cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65f410: 0x27c5d3e0  addiu       $a1, $fp, -0x2C20
    ctx->pc = 0x65f410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294956000));
    // 0x65f414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f418: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65f418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65f41c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x65f41cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65f420: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F420u;
    SET_GPR_U32(ctx, 31, 0x65F428u);
    ctx->pc = 0x65F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F420u;
    // 0x65f424: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F420u, 0x65F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F428u;
label_65f428:
    // 0x65f428: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65f42c:
    // 0x65f42c: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x65f42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65f430: 0x50520003  beql        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x65F430u;
    {
        const bool branch_taken_0x65f430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x65f430) {
            ctx->pc = 0x65F434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65F430u;
            // 0x65f434: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65F440u;
            goto label_65f440;
        }
    }
    ctx->pc = 0x65F438u;
    // 0x65f438: 0x14530003  bne         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x65F438u;
    {
        const bool branch_taken_0x65f438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x65F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F438u;
        // 0x65f43c: 0x97a20030  lhu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f438) {
            ctx->pc = 0x65F448u;
            goto label_65f448;
        }
    }
    ctx->pc = 0x65F440u;
label_65f440:
    // 0x65f440: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x65f440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x65f444: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x65f444u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
label_65f448:
    // 0x65f448: 0x14a00012  bnez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x65F448u;
    {
        const bool branch_taken_0x65f448 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F448u;
        // 0x65f44c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f448) {
            ctx->pc = 0x65F494u;
            goto label_65f494;
        }
    }
    ctx->pc = 0x65F450u;
    // 0x65f450: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x65f450u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f454: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x65f454u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x65f458: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x65f458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x65f45c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65F45Cu;
    {
        const bool branch_taken_0x65f45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F45Cu;
        // 0x65f460: 0x8fa70068  lw          $a3, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f45c) {
            ctx->pc = 0x65F478u;
            goto label_65f478;
        }
    }
    ctx->pc = 0x65F464u;
    // 0x65f464: 0x26e5d640  addiu       $a1, $s7, -0x29C0
    ctx->pc = 0x65f464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294956608));
    // 0x65f468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f46c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F46Cu;
    SET_GPR_U32(ctx, 31, 0x65F474u);
    ctx->pc = 0x65F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F46Cu;
    // 0x65f470: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F46Cu, 0x65F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F474u;
label_65f474:
    // 0x65f474: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65f474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_65f478:
    // 0x65f478: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x65F478u;
    {
        const bool branch_taken_0x65f478 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F478u;
        // 0x65f47c: 0x200182d  daddu       $v1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f478) {
            ctx->pc = 0x65F494u;
            goto label_65f494;
        }
    }
    ctx->pc = 0x65F480u;
    // 0x65f480: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x65f480u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65f484: 0x32403  sra         $a0, $v1, 16
    ctx->pc = 0x65f484u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 16));
    // 0x65f488: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x65f488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x65f48c: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x65F48Cu;
    {
        const bool branch_taken_0x65f48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F48Cu;
        // 0x65f490: 0x2168021  addu        $s0, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f48c) {
            ctx->pc = 0x65F3E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65f3e0;
        }
    }
    ctx->pc = 0x65F494u;
label_65f494:
    // 0x65f494: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x65F494u;
    {
        const bool branch_taken_0x65f494 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F494u;
        // 0x65f498: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f494) {
            ctx->pc = 0x65F4B8u;
            goto label_65f4b8;
        }
    }
    ctx->pc = 0x65F49Cu;
    // 0x65f49c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x65f49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x65f4a0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65F4A0u;
    {
        const bool branch_taken_0x65f4a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x65F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F4A0u;
        // 0x65f4a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f4a0) {
            ctx->pc = 0x65F4B8u;
            goto label_65f4b8;
        }
    }
    ctx->pc = 0x65F4A8u;
    // 0x65f4a8: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65F4A8u;
    {
        const bool branch_taken_0x65f4a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x65F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F4A8u;
        // 0x65f4ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f4a8) {
            ctx->pc = 0x65F4B8u;
            goto label_65f4b8;
        }
    }
    ctx->pc = 0x65F4B0u;
    // 0x65f4b0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65F4B0u;
    {
        const bool branch_taken_0x65f4b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x65F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F4B0u;
        // 0x65f4b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f4b0) {
            ctx->pc = 0x65F4C0u;
            goto label_65f4c0;
        }
    }
    ctx->pc = 0x65F4B8u;
label_65f4b8:
    // 0x65f4b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x65f4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65f4bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65f4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_65f4c0:
    // 0x65f4c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65F4C0u;
    {
        const bool branch_taken_0x65f4c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F4C0u;
        // 0x65f4c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f4c0) {
            ctx->pc = 0x65F4E0u;
            goto label_65f4e0;
        }
    }
    ctx->pc = 0x65F4C8u;
    // 0x65f4c8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x65F4C8u;
    {
        const bool branch_taken_0x65f4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F4C8u;
        // 0x65f4cc: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f4c8) {
            ctx->pc = 0x65F4F4u;
            goto label_65f4f4;
        }
    }
    ctx->pc = 0x65F4D0u;
    // 0x65f4d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65F4D0u;
    SET_GPR_U32(ctx, 31, 0x65F4D8u);
    ctx->pc = 0x65F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F4D0u;
    // 0x65f4d4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65F4D0u, 0x65F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F4D8u;
label_65f4d8:
    // 0x65f4d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65F4D8u;
    {
        const bool branch_taken_0x65f4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F4D8u;
        // 0x65f4dc: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f4d8) {
            ctx->pc = 0x65F4F4u;
            goto label_65f4f4;
        }
    }
    ctx->pc = 0x65F4E0u;
label_65f4e0:
    // 0x65f4e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65F4E0u;
    {
        const bool branch_taken_0x65f4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F4E0u;
        // 0x65f4e4: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f4e0) {
            ctx->pc = 0x65F4F4u;
            goto label_65f4f4;
        }
    }
    ctx->pc = 0x65F4E8u;
    // 0x65f4e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65F4E8u;
    SET_GPR_U32(ctx, 31, 0x65F4F0u);
    ctx->pc = 0x65F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F4E8u;
    // 0x65f4ec: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65F4E8u, 0x65F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F4F0u;
label_65f4f0:
    // 0x65f4f0: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_65f4f4:
    // 0x65f4f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x65f4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f4f8: 0x2445d678  addiu       $a1, $v0, -0x2988
    ctx->pc = 0x65f4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956664));
    // 0x65f4fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F500u;
    SET_GPR_U32(ctx, 31, 0x65F508u);
    ctx->pc = 0x65F504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F500u;
    // 0x65f504: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F500u, 0x65F508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F508u;
label_65f508:
    // 0x65f508: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x65f508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_65f50c:
    // 0x65f50c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x65F50Cu;
    {
        const bool branch_taken_0x65f50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F50Cu;
        // 0x65f510: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f50c) {
            ctx->pc = 0x65F548u;
            goto label_65f548;
        }
    }
    ctx->pc = 0x65F514u;
    // 0x65f514: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65f514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65f518: 0x2445d288  addiu       $a1, $v0, -0x2D78
    ctx->pc = 0x65f518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x65f51c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x65f51cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f520: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F520u;
    SET_GPR_U32(ctx, 31, 0x65F528u);
    ctx->pc = 0x65F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F520u;
    // 0x65f524: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F520u, 0x65F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F528u;
label_65f528:
    // 0x65f528: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65f528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65f52c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x65f52cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x65f530: 0x2445d2c0  addiu       $a1, $v0, -0x2D40
    ctx->pc = 0x65f530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955712));
    // 0x65f534: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x65f534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F538u;
    SET_GPR_U32(ctx, 31, 0x65F540u);
    ctx->pc = 0x65F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F538u;
    // 0x65f53c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F538u, 0x65F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F540u;
label_65f540:
    // 0x65f540: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x65F540u;
    {
        const bool branch_taken_0x65f540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F540u;
        // 0x65f544: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f540) {
            ctx->pc = 0x65F57Cu;
            goto label_65f57c;
        }
    }
    ctx->pc = 0x65F548u;
label_65f548:
    // 0x65f548: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x65f548u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x65f54c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65f54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65f550: 0x2445d2c0  addiu       $a1, $v0, -0x2D40
    ctx->pc = 0x65f550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955712));
    // 0x65f554: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x65f554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f558: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F558u;
    SET_GPR_U32(ctx, 31, 0x65F560u);
    ctx->pc = 0x65F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F558u;
    // 0x65f55c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F558u, 0x65F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F560u;
label_65f560:
    // 0x65f560: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65f560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65f564: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x65f564u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65f568: 0x2445d288  addiu       $a1, $v0, -0x2D78
    ctx->pc = 0x65f568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x65f56c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x65f56cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f570: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F570u;
    SET_GPR_U32(ctx, 31, 0x65F578u);
    ctx->pc = 0x65F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F570u;
    // 0x65f574: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F570u, 0x65F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F578u;
label_65f578:
    // 0x65f578: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x65f578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_65f57c:
    // 0x65f57c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x65f57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x65f580: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x65f580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x65f584: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x65f584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65f588: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x65f588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65f58c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x65f58cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65f590: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x65f590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65f594: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x65f594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65f598: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x65f598u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65f59c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x65f59cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65f5a0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x65f5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65f5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x65F5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F5A4u;
        // 0x65f5a8: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65F5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65F5ACu;
    // 0x65f5ac: 0x0  nop
    ctx->pc = 0x65f5acu;
    // NOP
}

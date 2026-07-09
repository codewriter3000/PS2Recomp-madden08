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

// Function: FUN_006512e8
// Address: 0x6512e8 - 0x651418
void FUN_006512e8_0x6512e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006512e8_0x6512e8");
#endif

    switch (ctx->pc) {
        case 0x651330u: goto label_651330;
        case 0x651364u: goto label_651364;
        case 0x651370u: goto label_651370;
        case 0x651390u: goto label_651390;
        case 0x6513e4u: goto label_6513e4;
        case 0x6513fcu: goto label_6513fc;
        default: break;
    }

    ctx->pc = 0x6512e8u;

    // 0x6512e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6512e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6512ec: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6512ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6512f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6512f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6512f4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6512f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6512f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6512f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6512fc: 0x24a58580  addiu       $a1, $a1, -0x7A80
    ctx->pc = 0x6512fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935936));
    // 0x651300: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x651300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x651304: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x651304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x651308: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x651308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x65130c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65130cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651310: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x651310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x651314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x651314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651318: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x651318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x65131c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x65131cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x651320: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x651320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x651324: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x651324u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x651328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651328u;
    SET_GPR_U32(ctx, 31, 0x651330u);
    ctx->pc = 0x65132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651328u;
    // 0x65132c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651328u, 0x651330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651330u;
label_651330:
    // 0x651330: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x651330u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x651334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x651334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651338: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x651338u;
    {
        const bool branch_taken_0x651338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651338u;
        // 0x65133c: 0xa783a090  sh          $v1, -0x5F70($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942864), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651338) {
            ctx->pc = 0x6513A0u;
            goto label_6513a0;
        }
    }
    ctx->pc = 0x651340u;
    // 0x651340: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x651340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x651344: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x651344u;
    {
        const bool branch_taken_0x651344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651344u;
        // 0x651348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651344) {
            ctx->pc = 0x6513A0u;
            goto label_6513a0;
        }
    }
    ctx->pc = 0x65134Cu;
    // 0x65134c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65134cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x651350: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x651350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x651354: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x651354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x651358: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x651358u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x65135c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65135Cu;
    SET_GPR_U32(ctx, 31, 0x651364u);
    ctx->pc = 0x651360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65135Cu;
    // 0x651360: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65135Cu, 0x651364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651364u;
label_651364:
    // 0x651364: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x651364u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x651368: 0xaf82a08c  sw          $v0, -0x5F74($gp)
    ctx->pc = 0x651368u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942860), GPR_U32(ctx, 2));
    // 0x65136c: 0x0  nop
    ctx->pc = 0x65136cu;
    // NOP
label_651370:
    // 0x651370: 0x8f87a08c  lw          $a3, -0x5F74($gp)
    ctx->pc = 0x651370u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
    // 0x651374: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x651374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x651378: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x651378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65137c: 0x264585e8  addiu       $a1, $s2, -0x7A18
    ctx->pc = 0x65137cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936040));
    // 0x651380: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x651380u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x651384: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x651384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x651388u;
    SET_GPR_U32(ctx, 31, 0x651390u);
    ctx->pc = 0x65138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x651388u;
    // 0x65138c: 0x24e80004  addiu       $t0, $a3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x651388u, 0x651390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651390u;
label_651390:
    // 0x651390: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x651390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x651394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x651394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x651398: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x651398u;
    {
        const bool branch_taken_0x651398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651398u;
        // 0x65139c: 0x3071ffff  andi        $s1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x651398) {
            ctx->pc = 0x651370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_651370;
        }
    }
    ctx->pc = 0x6513A0u;
label_6513a0:
    // 0x6513a0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6513A0u;
    {
        const bool branch_taken_0x6513a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6513A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513A0u;
        // 0x6513a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513a0) {
            ctx->pc = 0x6513C4u;
            goto label_6513c4;
        }
    }
    ctx->pc = 0x6513A8u;
    // 0x6513a8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6513a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6513ac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6513ACu;
    {
        const bool branch_taken_0x6513ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6513B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513ACu;
        // 0x6513b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513ac) {
            ctx->pc = 0x6513C4u;
            goto label_6513c4;
        }
    }
    ctx->pc = 0x6513B4u;
    // 0x6513b4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6513B4u;
    {
        const bool branch_taken_0x6513b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6513B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513B4u;
        // 0x6513b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513b4) {
            ctx->pc = 0x6513C4u;
            goto label_6513c4;
        }
    }
    ctx->pc = 0x6513BCu;
    // 0x6513bc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6513BCu;
    {
        const bool branch_taken_0x6513bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6513C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513BCu;
        // 0x6513c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513bc) {
            ctx->pc = 0x6513CCu;
            goto label_6513cc;
        }
    }
    ctx->pc = 0x6513C4u;
label_6513c4:
    // 0x6513c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6513c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6513c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6513c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6513cc:
    // 0x6513cc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6513CCu;
    {
        const bool branch_taken_0x6513cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6513D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513CCu;
        // 0x6513d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513cc) {
            ctx->pc = 0x6513ECu;
            goto label_6513ec;
        }
    }
    ctx->pc = 0x6513D4u;
    // 0x6513d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6513D4u;
    {
        const bool branch_taken_0x6513d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6513D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513D4u;
        // 0x6513d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513d4) {
            ctx->pc = 0x6513FCu;
            goto label_6513fc;
        }
    }
    ctx->pc = 0x6513DCu;
    // 0x6513dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6513DCu;
    SET_GPR_U32(ctx, 31, 0x6513E4u);
    ctx->pc = 0x6513E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6513DCu;
    // 0x6513e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6513DCu, 0x6513E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6513E4u;
label_6513e4:
    // 0x6513e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6513E4u;
    {
        const bool branch_taken_0x6513e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6513E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513E4u;
        // 0x6513e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513e4) {
            ctx->pc = 0x6513FCu;
            goto label_6513fc;
        }
    }
    ctx->pc = 0x6513ECu;
label_6513ec:
    // 0x6513ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6513ECu;
    {
        const bool branch_taken_0x6513ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6513F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6513ECu;
        // 0x6513f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6513ec) {
            ctx->pc = 0x651400u;
            goto label_651400;
        }
    }
    ctx->pc = 0x6513F4u;
    // 0x6513f4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6513F4u;
    SET_GPR_U32(ctx, 31, 0x6513FCu);
    ctx->pc = 0x6513F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6513F4u;
    // 0x6513f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6513F4u, 0x6513FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6513FCu;
label_6513fc:
    // 0x6513fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6513fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_651400:
    // 0x651400: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x651400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x651404: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x651404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x651408: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x651408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65140c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65140cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x651410: 0x3e00008  jr          $ra
    ctx->pc = 0x651410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x651414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651410u;
        // 0x651414: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x651410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x651418u;
}

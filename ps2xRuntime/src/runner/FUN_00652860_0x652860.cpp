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

// Function: FUN_00652860
// Address: 0x652860 - 0x6529f0
void FUN_00652860_0x652860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00652860_0x652860");
#endif

    switch (ctx->pc) {
        case 0x652888u: goto label_652888;
        case 0x6528a0u: goto label_6528a0;
        case 0x6528ccu: goto label_6528cc;
        case 0x6528e0u: goto label_6528e0;
        case 0x652900u: goto label_652900;
        case 0x652980u: goto label_652980;
        case 0x652998u: goto label_652998;
        case 0x6529acu: goto label_6529ac;
        case 0x6529c0u: goto label_6529c0;
        case 0x6529d0u: goto label_6529d0;
        default: break;
    }

    ctx->pc = 0x652860u;

    // 0x652860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x652860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x652864: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x652864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x652868: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x652868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x65286c: 0x2404085e  addiu       $a0, $zero, 0x85E
    ctx->pc = 0x65286cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2142));
    // 0x652870: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x652870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x652874: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x652874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x652878: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x652878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x65287c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x65287cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x652880: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x652880u;
    SET_GPR_U32(ctx, 31, 0x652888u);
    ctx->pc = 0x652884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652880u;
    // 0x652884: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x652880u, 0x652888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652888u;
label_652888:
    // 0x652888: 0x2405085e  addiu       $a1, $zero, 0x85E
    ctx->pc = 0x652888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2142));
    // 0x65288c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x65288cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x652890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652894: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x652894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x652898: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x652898u;
    SET_GPR_U32(ctx, 31, 0x6528A0u);
    ctx->pc = 0x65289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652898u;
    // 0x65289c: 0xaf82a0a4  sw          $v0, -0x5F5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942884), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x652898u, 0x6528A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6528A0u;
label_6528a0:
    // 0x6528a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6528a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6528a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6528a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6528a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6528a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6528ac: 0x24a58c38  addiu       $a1, $a1, -0x73C8
    ctx->pc = 0x6528acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937656));
    // 0x6528b0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6528b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6528b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6528b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6528b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6528b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6528bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6528bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6528c0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6528c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6528c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6528C4u;
    SET_GPR_U32(ctx, 31, 0x6528CCu);
    ctx->pc = 0x6528C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6528C4u;
    // 0x6528c8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6528C4u, 0x6528CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6528CCu;
label_6528cc:
    // 0x6528cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6528ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6528d0: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6528D0u;
    {
        const bool branch_taken_0x6528d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6528D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6528D0u;
        // 0x6528d4: 0x3c12008d  lui         $s2, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6528d0) {
            ctx->pc = 0x65293Cu;
            goto label_65293c;
        }
    }
    ctx->pc = 0x6528D8u;
    // 0x6528d8: 0x2411007e  addiu       $s1, $zero, 0x7E
    ctx->pc = 0x6528d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x6528dc: 0x0  nop
    ctx->pc = 0x6528dcu;
    // NOP
label_6528e0:
    // 0x6528e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6528e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6528e4: 0x26458c68  addiu       $a1, $s2, -0x7398
    ctx->pc = 0x6528e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937704));
    // 0x6528e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6528e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6528ec: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6528ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6528f0: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x6528f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6528f4: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x6528f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6528f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6528F8u;
    SET_GPR_U32(ctx, 31, 0x652900u);
    ctx->pc = 0x6528FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6528F8u;
    // 0x6528fc: 0x27aa001c  addiu       $t2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6528F8u, 0x652900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652900u;
label_652900:
    // 0x652900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x652900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652904: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x652904u;
    {
        const bool branch_taken_0x652904 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x652908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652904u;
        // 0x652908: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652904) {
            ctx->pc = 0x65293Cu;
            goto label_65293c;
        }
    }
    ctx->pc = 0x65290Cu;
    // 0x65290c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x65290cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x652910: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x652910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x652914: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x652914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x652918: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x652918u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x65291c: 0x8f87a0a4  lw          $a3, -0x5F5C($gp)
    ctx->pc = 0x65291cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942884)));
    // 0x652920: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x652920u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x652924: 0x93a6001c  lbu         $a2, 0x1C($sp)
    ctx->pc = 0x652924u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x652928: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x652928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x65292c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65292cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x652930: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x652930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x652934: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x652934u;
    {
        const bool branch_taken_0x652934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652934u;
        // 0x652938: 0xa066ffff  sb          $a2, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652934) {
            ctx->pc = 0x6528E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6528e0;
        }
    }
    ctx->pc = 0x65293Cu;
label_65293c:
    // 0x65293c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x65293Cu;
    {
        const bool branch_taken_0x65293c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x652940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65293Cu;
        // 0x652940: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65293c) {
            ctx->pc = 0x652960u;
            goto label_652960;
        }
    }
    ctx->pc = 0x652944u;
    // 0x652944: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x652944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x652948: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x652948u;
    {
        const bool branch_taken_0x652948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x65294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652948u;
        // 0x65294c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652948) {
            ctx->pc = 0x652960u;
            goto label_652960;
        }
    }
    ctx->pc = 0x652950u;
    // 0x652950: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652950u;
    {
        const bool branch_taken_0x652950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x652954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652950u;
        // 0x652954: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652950) {
            ctx->pc = 0x652960u;
            goto label_652960;
        }
    }
    ctx->pc = 0x652958u;
    // 0x652958: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652958u;
    {
        const bool branch_taken_0x652958 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x65295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652958u;
        // 0x65295c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652958) {
            ctx->pc = 0x652968u;
            goto label_652968;
        }
    }
    ctx->pc = 0x652960u;
label_652960:
    // 0x652960: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x652960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x652964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x652964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_652968:
    // 0x652968: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x652968u;
    {
        const bool branch_taken_0x652968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652968u;
        // 0x65296c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652968) {
            ctx->pc = 0x652988u;
            goto label_652988;
        }
    }
    ctx->pc = 0x652970u;
    // 0x652970: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x652970u;
    {
        const bool branch_taken_0x652970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x652974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652970u;
        // 0x652974: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652970) {
            ctx->pc = 0x652998u;
            goto label_652998;
        }
    }
    ctx->pc = 0x652978u;
    // 0x652978: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x652978u;
    SET_GPR_U32(ctx, 31, 0x652980u);
    ctx->pc = 0x65297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652978u;
    // 0x65297c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x652978u, 0x652980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652980u;
label_652980:
    // 0x652980: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x652980u;
    {
        const bool branch_taken_0x652980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x652984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652980u;
        // 0x652984: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652980) {
            ctx->pc = 0x652998u;
            goto label_652998;
        }
    }
    ctx->pc = 0x652988u;
label_652988:
    // 0x652988: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x652988u;
    {
        const bool branch_taken_0x652988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x652988) {
            ctx->pc = 0x652998u;
            goto label_652998;
        }
    }
    ctx->pc = 0x652990u;
    // 0x652990: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x652990u;
    SET_GPR_U32(ctx, 31, 0x652998u);
    ctx->pc = 0x652994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652990u;
    // 0x652994: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x652990u, 0x652998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x652998u;
label_652998:
    // 0x652998: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x652998u;
    {
        const bool branch_taken_0x652998 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652998u;
        // 0x65299c: 0x3c05414f  lui         $a1, 0x414F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16719 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652998) {
            ctx->pc = 0x6529B4u;
            goto label_6529b4;
        }
    }
    ctx->pc = 0x6529A0u;
    // 0x6529a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6529a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6529a4: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x6529A4u;
    SET_GPR_U32(ctx, 31, 0x6529ACu);
    ctx->pc = 0x6529A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6529A4u;
    // 0x6529a8: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x6529A4u, 0x6529ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6529ACu;
label_6529ac:
    // 0x6529ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6529ACu;
    {
        const bool branch_taken_0x6529ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6529B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6529ACu;
        // 0x6529b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6529ac) {
            ctx->pc = 0x6529C0u;
            goto label_6529c0;
        }
    }
    ctx->pc = 0x6529B4u;
label_6529b4:
    // 0x6529b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6529b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6529b8: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x6529B8u;
    SET_GPR_U32(ctx, 31, 0x6529C0u);
    ctx->pc = 0x6529BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6529B8u;
    // 0x6529bc: 0x34a54650  ori         $a1, $a1, 0x4650 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x6529B8u, 0x6529C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6529C0u;
label_6529c0:
    // 0x6529c0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6529C0u;
    {
        const bool branch_taken_0x6529c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6529C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6529C0u;
        // 0x6529c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6529c0) {
            ctx->pc = 0x6529D8u;
            goto label_6529d8;
        }
    }
    ctx->pc = 0x6529C8u;
    // 0x6529c8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x6529C8u;
    SET_GPR_U32(ctx, 31, 0x6529D0u);
    ctx->pc = 0x6529CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6529C8u;
    // 0x6529cc: 0x8f84a0a4  lw          $a0, -0x5F5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942884)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x6529C8u, 0x6529D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6529D0u;
label_6529d0:
    // 0x6529d0: 0xaf80a0a4  sw          $zero, -0x5F5C($gp)
    ctx->pc = 0x6529d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942884), GPR_U32(ctx, 0));
    // 0x6529d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6529d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6529d8:
    // 0x6529d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6529d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6529dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6529dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6529e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6529e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6529e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6529e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6529e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6529E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6529ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6529E8u;
        // 0x6529ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6529E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6529F0u;
}

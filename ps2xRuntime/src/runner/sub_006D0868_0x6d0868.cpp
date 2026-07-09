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

// Function: sub_006D0868
// Address: 0x6d0868 - 0x6d0a40
void sub_006D0868_0x6d0868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D0868_0x6d0868");
#endif

    switch (ctx->pc) {
        case 0x6d08d0u: goto label_6d08d0;
        case 0x6d08ecu: goto label_6d08ec;
        case 0x6d0930u: goto label_6d0930;
        case 0x6d0938u: goto label_6d0938;
        case 0x6d0944u: goto label_6d0944;
        case 0x6d09d8u: goto label_6d09d8;
        case 0x6d09fcu: goto label_6d09fc;
        default: break;
    }

    ctx->pc = 0x6d0868u;

    // 0x6d0868: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6d0868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6d086c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6d086cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6d0870: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6d0870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6d0874: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x6d0874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x6d0878: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6d0878u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d087c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6d087cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6d0880: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6d0880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6d0884: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x6d0884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x6d0888: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6d0888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6d088c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6d088cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0890: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6d0890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6d0894: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6d0894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6d0898: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x6d0898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x6d089c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d089cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d08a0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6d08a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6d08a4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x6d08a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d08a8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6d08a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6d08ac: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x6d08acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6d08b0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6d08b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6d08b4: 0x24a59380  addiu       $a1, $a1, -0x6C80
    ctx->pc = 0x6d08b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939520));
    // 0x6d08b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6d08b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6d08bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d08bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d08c0: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x6d08c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d08c4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6d08c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d08c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D08C8u;
    SET_GPR_U32(ctx, 31, 0x6D08D0u);
    ctx->pc = 0x6D08CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D08C8u;
    // 0x6d08cc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D08C8u, 0x6D08D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D08D0u;
label_6d08d0:
    // 0x6d08d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6d08d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d08d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d08d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d08d8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6d08d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d08dc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x6d08dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6d08e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d08e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d08e4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x6D08E4u;
    SET_GPR_U32(ctx, 31, 0x6D08ECu);
    ctx->pc = 0x6D08E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D08E4u;
    // 0x6d08e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x6D08E4u, 0x6D08ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D08ECu;
label_6d08ec:
    // 0x6d08ec: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D08ECu;
    {
        const bool branch_taken_0x6d08ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D08ECu;
        // 0x6d08f0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d08ec) {
            ctx->pc = 0x6D090Cu;
            goto label_6d090c;
        }
    }
    ctx->pc = 0x6D08F4u;
    // 0x6d08f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D08F4u;
    {
        const bool branch_taken_0x6d08f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D08F4u;
        // 0x6d08f8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d08f4) {
            ctx->pc = 0x6D090Cu;
            goto label_6d090c;
        }
    }
    ctx->pc = 0x6D08FCu;
    // 0x6d08fc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D08FCu;
    {
        const bool branch_taken_0x6d08fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D08FCu;
        // 0x6d0900: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d08fc) {
            ctx->pc = 0x6D090Cu;
            goto label_6d090c;
        }
    }
    ctx->pc = 0x6D0904u;
    // 0x6d0904: 0x16020041  bne         $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6D0904u;
    {
        const bool branch_taken_0x6d0904 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0904u;
        // 0x6d0908: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0904) {
            ctx->pc = 0x6D0A0Cu;
            goto label_6d0a0c;
        }
    }
    ctx->pc = 0x6D090Cu;
label_6d090c:
    // 0x6d090c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x6d090cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d0910: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x6d0910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d0914: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6D0914u;
    {
        const bool branch_taken_0x6d0914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0914u;
        // 0x6d0918: 0x2a420003  slti        $v0, $s2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0914) {
            ctx->pc = 0x6D09A8u;
            goto label_6d09a8;
        }
    }
    ctx->pc = 0x6D091Cu;
    // 0x6d091c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6D091Cu;
    {
        const bool branch_taken_0x6d091c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D091Cu;
        // 0x6d0920: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d091c) {
            ctx->pc = 0x6D09A8u;
            goto label_6d09a8;
        }
    }
    ctx->pc = 0x6D0924u;
    // 0x6d0924: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x6d0924u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d0928: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x6d0928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6d092c: 0x0  nop
    ctx->pc = 0x6d092cu;
    // NOP
label_6d0930:
    // 0x6d0930: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x6d0930u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x6d0934: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x6d0934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_6d0938:
    // 0x6d0938: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d0938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d093c: 0xc1d0816  jal         func_742058
    ctx->pc = 0x6D093Cu;
    SET_GPR_U32(ctx, 31, 0x6D0944u);
    ctx->pc = 0x6D0940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D093Cu;
    // 0x6d0940: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x6D093Cu, 0x6D0944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0944u;
label_6d0944:
    // 0x6d0944: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d0944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0948: 0x2a4182a  slt         $v1, $s5, $a0
    ctx->pc = 0x6d0948u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6d094c: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x6d094cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x6d0950: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x6d0950u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x6d0954: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x6d0954u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x6d0958: 0x2c23021  addu        $a2, $s6, $v0
    ctx->pc = 0x6d0958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x6d095c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x6d095cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x6d0960: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x6d0960u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d0964: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x6d0964u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d0968: 0x542804  sllv        $a1, $s4, $v0
    ctx->pc = 0x6d0968u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 2) & 0x1F));
    // 0x6d096c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x6d096cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x6d0970: 0x5065fff1  beql        $v1, $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x6D0970u;
    {
        const bool branch_taken_0x6d0970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x6d0970) {
            ctx->pc = 0x6D0974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D0970u;
            // 0x6d0974: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d0938;
        }
    }
    ctx->pc = 0x6D0978u;
    // 0x6d0978: 0x3b01021  addu        $v0, $sp, $s0
    ctx->pc = 0x6d0978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x6d097c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x6d097cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0980: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x6d0980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x6d0984: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x6d0984u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d0988: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x6d0988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x6d098c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x6d098cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6d0990: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x6d0990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d0994: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x6d0994u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6d0998: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D0998u;
    {
        const bool branch_taken_0x6d0998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0998u;
        // 0x6d099c: 0x2a620003  slti        $v0, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0998) {
            ctx->pc = 0x6D09A8u;
            goto label_6d09a8;
        }
    }
    ctx->pc = 0x6D09A0u;
    // 0x6d09a0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x6D09A0u;
    {
        const bool branch_taken_0x6d09a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D09A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D09A0u;
        // 0x6d09a4: 0x26710001  addiu       $s1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d09a0) {
            ctx->pc = 0x6D0930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d0930;
        }
    }
    ctx->pc = 0x6D09A8u;
label_6d09a8:
    // 0x6d09a8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x6d09a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d09ac: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x6d09acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x6d09b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6D09B0u;
    {
        const bool branch_taken_0x6d09b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D09B0u;
        // 0x6d09b4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d09b0) {
            ctx->pc = 0x6D0A08u;
            goto label_6d0a08;
        }
    }
    ctx->pc = 0x6D09B8u;
    // 0x6d09b8: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x6d09b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6d09bc: 0x101a00  sll         $v1, $s0, 8
    ctx->pc = 0x6d09bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x6d09c0: 0x172080  sll         $a0, $s7, 2
    ctx->pc = 0x6d09c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x6d09c4: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x6d09c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x6d09c8: 0x7e9021  addu        $s2, $v1, $fp
    ctx->pc = 0x6d09c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x6d09cc: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x6d09ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d09d0: 0xbd8821  addu        $s1, $a1, $sp
    ctx->pc = 0x6d09d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x6d09d4: 0x2708023  subu        $s0, $s3, $s0
    ctx->pc = 0x6d09d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_6d09d8:
    // 0x6d09d8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6d09d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d09dc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6d09dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d09e0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x6d09e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6d09e4: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x6d09e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6d09e8: 0x8f86bfc8  lw          $a2, -0x4038($gp)
    ctx->pc = 0x6d09e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
    // 0x6d09ec: 0x24087fff  addiu       $t0, $zero, 0x7FFF
    ctx->pc = 0x6d09ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6d09f0: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x6d09f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d09f4: 0xc1b43e8  jal         func_6D0FA0
    ctx->pc = 0x6D09F4u;
    SET_GPR_U32(ctx, 31, 0x6D09FCu);
    ctx->pc = 0x6D09F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D09F4u;
    // 0x6d09f8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0FA0u, 0x6D09F4u, 0x6D09FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D09FCu;
label_6d09fc:
    // 0x6d09fc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6d09fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6d0a00: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6D0A00u;
    {
        const bool branch_taken_0x6d0a00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0A00u;
        // 0x6d0a04: 0x26520100  addiu       $s2, $s2, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0a00) {
            ctx->pc = 0x6D09D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d09d8;
        }
    }
    ctx->pc = 0x6D0A08u;
label_6d0a08:
    // 0x6d0a08: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6d0a08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6d0a0c:
    // 0x6d0a0c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6d0a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d0a10: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6d0a10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d0a14: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6d0a14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d0a18: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6d0a18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d0a1c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6d0a1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d0a20: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6d0a20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d0a24: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6d0a24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d0a28: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6d0a28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d0a2c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6d0a2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d0a30: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6d0a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d0a34: 0x3e00008  jr          $ra
    ctx->pc = 0x6D0A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0A34u;
        // 0x6d0a38: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D0A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D0A3Cu;
    // 0x6d0a3c: 0x0  nop
    ctx->pc = 0x6d0a3cu;
    // NOP
}

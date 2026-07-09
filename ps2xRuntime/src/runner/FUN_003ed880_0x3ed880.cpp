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

// Function: FUN_003ed880
// Address: 0x3ed880 - 0x3edb14
void FUN_003ed880_0x3ed880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ed880_0x3ed880");
#endif

    switch (ctx->pc) {
        case 0x3ed8b0u: goto label_3ed8b0;
        case 0x3ed8d8u: goto label_3ed8d8;
        case 0x3ed8f0u: goto label_3ed8f0;
        case 0x3ed908u: goto label_3ed908;
        case 0x3ed910u: goto label_3ed910;
        case 0x3ed928u: goto label_3ed928;
        case 0x3ed940u: goto label_3ed940;
        case 0x3ed958u: goto label_3ed958;
        case 0x3ed994u: goto label_3ed994;
        case 0x3ed9e0u: goto label_3ed9e0;
        case 0x3ed9f8u: goto label_3ed9f8;
        case 0x3eda18u: goto label_3eda18;
        case 0x3eda3cu: goto label_3eda3c;
        case 0x3eda58u: goto label_3eda58;
        case 0x3eda78u: goto label_3eda78;
        case 0x3eda8cu: goto label_3eda8c;
        case 0x3edadcu: goto label_3edadc;
        case 0x3edaf0u: goto label_3edaf0;
        default: break;
    }

    ctx->pc = 0x3ed880u;

    // 0x3ed880: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3ed880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x3ed884: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3ed884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x3ed888: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3ed888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x3ed88c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3ed88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed890: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ed890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed894: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3ed894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x3ed898: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3ed898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x3ed89c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3ed89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x3ed8a0: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3ed8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x3ed8a4: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x3ed8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x3ed8a8: 0xc0fb558  jal         func_3ED560
    ctx->pc = 0x3ED8A8u;
    SET_GPR_U32(ctx, 31, 0x3ED8B0u);
    ctx->pc = 0x3ED8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED8A8u;
    // 0x3ed8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED560u, 0x3ED8A8u, 0x3ED8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED8B0u;
label_3ed8b0:
    // 0x3ed8b0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3ed8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3ed8b4: 0x14600077  bnez        $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x3ED8B4u;
    {
        const bool branch_taken_0x3ed8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED8B4u;
        // 0x3ed8b8: 0x3c02746f  lui         $v0, 0x746F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29807 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed8b4) {
            ctx->pc = 0x3EDA94u;
            goto label_3eda94;
        }
    }
    ctx->pc = 0x3ED8BCu;
    // 0x3ed8bc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ed8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3ed8c0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3ed8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3ed8c4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed8c8: 0x245316f0  addiu       $s3, $v0, 0x16F0
    ctx->pc = 0x3ed8c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 5872));
    // 0x3ed8cc: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x3ed8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
    // 0x3ed8d0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED8D0u;
    SET_GPR_U32(ctx, 31, 0x3ED8D8u);
    ctx->pc = 0x3ED8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED8D0u;
    // 0x3ed8d4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED8D0u, 0x3ED8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED8D8u;
label_3ed8d8:
    // 0x3ed8d8: 0x26300080  addiu       $s0, $s1, 0x80
    ctx->pc = 0x3ed8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x3ed8dc: 0x26250594  addiu       $a1, $s1, 0x594
    ctx->pc = 0x3ed8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1428));
    // 0x3ed8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed8e4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ed8e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed8e8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3ED8E8u;
    SET_GPR_U32(ctx, 31, 0x3ED8F0u);
    ctx->pc = 0x3ED8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED8E8u;
    // 0x3ed8ec: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED8E8u, 0x3ED8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED8F0u;
label_3ed8f0:
    // 0x3ed8f0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x3ed8f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed8f4: 0x8e460010  lw          $a2, 0x10($s2)
    ctx->pc = 0x3ed8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3ed8f8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed8fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ed8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed900: 0xc0fb49e  jal         func_3ED278
    ctx->pc = 0x3ED900u;
    SET_GPR_U32(ctx, 31, 0x3ED908u);
    ctx->pc = 0x3ED904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED900u;
    // 0x3ed904: 0x24a51730  addiu       $a1, $a1, 0x1730 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED278u, 0x3ED900u, 0x3ED908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED908u;
label_3ed908:
    // 0x3ed908: 0xc0fb48e  jal         func_3ED238
    ctx->pc = 0x3ED908u;
    SET_GPR_U32(ctx, 31, 0x3ED910u);
    ctx->pc = 0x3ED90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED908u;
    // 0x3ed90c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED238u, 0x3ED908u, 0x3ED910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED910u;
label_3ed910:
    // 0x3ed910: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3ED910u;
    {
        const bool branch_taken_0x3ed910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed910) {
            ctx->pc = 0x3ED914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED910u;
            // 0x3ed914: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED95Cu;
            goto label_3ed95c;
        }
    }
    ctx->pc = 0x3ED918u;
    // 0x3ed918: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed91c: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3ed91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x3ed920: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED920u;
    SET_GPR_U32(ctx, 31, 0x3ED928u);
    ctx->pc = 0x3ED924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED920u;
    // 0x3ed924: 0x24a51740  addiu       $a1, $a1, 0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED920u, 0x3ED928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED928u;
label_3ed928:
    // 0x3ed928: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3ED928u;
    {
        const bool branch_taken_0x3ed928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED928u;
        // 0x3ed92c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed928) {
            ctx->pc = 0x3ED958u;
            goto label_3ed958;
        }
    }
    ctx->pc = 0x3ED930u;
    // 0x3ed930: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3ed930u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ed934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed938: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3ED938u;
    SET_GPR_U32(ctx, 31, 0x3ED940u);
    ctx->pc = 0x3ED93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED938u;
    // 0x3ed93c: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED938u, 0x3ED940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED940u;
label_3ed940:
    // 0x3ed940: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x3ed940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x3ed944: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ed944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed948: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x3ed948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x3ed94c: 0x26260a4c  addiu       $a2, $s1, 0xA4C
    ctx->pc = 0x3ed94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2636));
    // 0x3ed950: 0xc101d8e  jal         func_407638
    ctx->pc = 0x3ED950u;
    SET_GPR_U32(ctx, 31, 0x3ED958u);
    ctx->pc = 0x3ED954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED950u;
    // 0x3ed954: 0x24070021  addiu       $a3, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407638u, 0x3ED950u, 0x3ED958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED958u;
label_3ed958:
    // 0x3ed958: 0x8e220100  lw          $v0, 0x100($s1)
    ctx->pc = 0x3ed958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3ed95c:
    // 0x3ed95c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x3ed95cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3ed960: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3ED960u;
    {
        const bool branch_taken_0x3ed960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed960) {
            ctx->pc = 0x3ED964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED960u;
            // 0x3ed964: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED980u;
            goto label_3ed980;
        }
    }
    ctx->pc = 0x3ED968u;
    // 0x3ed968: 0x92220a6e  lbu         $v0, 0xA6E($s1)
    ctx->pc = 0x3ed968u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2670)));
    // 0x3ed96c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3ED96Cu;
    {
        const bool branch_taken_0x3ed96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ed96c) {
            ctx->pc = 0x3ED970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED96Cu;
            // 0x3ed970: 0x8e220100  lw          $v0, 0x100($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED980u;
            goto label_3ed980;
        }
    }
    ctx->pc = 0x3ED974u;
    // 0x3ed974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ed974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ed978: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3ed978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
    // 0x3ed97c: 0x8e220100  lw          $v0, 0x100($s1)
    ctx->pc = 0x3ed97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
label_3ed980:
    // 0x3ed980: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3ED980u;
    {
        const bool branch_taken_0x3ed980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ED984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED980u;
        // 0x3ed984: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed980) {
            ctx->pc = 0x3ED9A8u;
            goto label_3ed9a8;
        }
    }
    ctx->pc = 0x3ED988u;
    // 0x3ed988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ed988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed98c: 0xc0fb4c8  jal         func_3ED320
    ctx->pc = 0x3ED98Cu;
    SET_GPR_U32(ctx, 31, 0x3ED994u);
    ctx->pc = 0x3ED990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED98Cu;
    // 0x3ed990: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED320u, 0x3ED98Cu, 0x3ED994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED994u;
label_3ed994:
    // 0x3ed994: 0x3c026461  lui         $v0, 0x6461
    ctx->pc = 0x3ed994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25697 << 16));
    // 0x3ed998: 0x34427368  ori         $v0, $v0, 0x7368
    ctx->pc = 0x3ed998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29544);
    // 0x3ed99c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x3ed99cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x3ed9a0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x3ED9A0u;
    {
        const bool branch_taken_0x3ed9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9A0u;
        // 0x3ed9a4: 0xae220190  sw          $v0, 0x190($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9a0) {
            ctx->pc = 0x3EDAF0u;
            goto label_3edaf0;
        }
    }
    ctx->pc = 0x3ED9A8u;
label_3ed9a8:
    // 0x3ed9a8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3ED9A8u;
    {
        const bool branch_taken_0x3ed9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3ed9a8) {
            ctx->pc = 0x3ED9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED9A8u;
            // 0x3ed9ac: 0x92220a6d  lbu         $v0, 0xA6D($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2669)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED9C0u;
            goto label_3ed9c0;
        }
    }
    ctx->pc = 0x3ED9B0u;
    // 0x3ed9b0: 0x92220a6e  lbu         $v0, 0xA6E($s1)
    ctx->pc = 0x3ed9b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2670)));
    // 0x3ed9b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3ED9B4u;
    {
        const bool branch_taken_0x3ed9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9B4u;
        // 0x3ed9b8: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9b4) {
            ctx->pc = 0x3ED9CCu;
            goto label_3ed9cc;
        }
    }
    ctx->pc = 0x3ED9BCu;
    // 0x3ed9bc: 0x92220a6d  lbu         $v0, 0xA6D($s1)
    ctx->pc = 0x3ed9bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2669)));
label_3ed9c0:
    // 0x3ed9c0: 0x1443002f  bne         $v0, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x3ED9C0u;
    {
        const bool branch_taken_0x3ed9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3ED9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9C0u;
        // 0x3ed9c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9c0) {
            ctx->pc = 0x3EDA80u;
            goto label_3eda80;
        }
    }
    ctx->pc = 0x3ED9C8u;
    // 0x3ed9c8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ed9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3ed9cc:
    // 0x3ed9cc: 0x2624064c  addiu       $a0, $s1, 0x64C
    ctx->pc = 0x3ed9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1612));
    // 0x3ed9d0: 0x24531748  addiu       $s3, $v0, 0x1748
    ctx->pc = 0x3ed9d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 5960));
    // 0x3ed9d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ed9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed9d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3ED9D8u;
    SET_GPR_U32(ctx, 31, 0x3ED9E0u);
    ctx->pc = 0x3ED9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED9D8u;
    // 0x3ed9dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3ED9D8u, 0x3ED9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED9E0u;
label_3ed9e0:
    // 0x3ed9e0: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x3ed9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x3ed9e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed9e8: 0x26a716f0  addiu       $a3, $s5, 0x16F0
    ctx->pc = 0x3ed9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 5872));
    // 0x3ed9ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ed9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed9f0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3ED9F0u;
    SET_GPR_U32(ctx, 31, 0x3ED9F8u);
    ctx->pc = 0x3ED9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED9F0u;
    // 0x3ed9f4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3ED9F0u, 0x3ED9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED9F8u;
label_3ed9f8:
    // 0x3ed9f8: 0x83a30100  lb          $v1, 0x100($sp)
    ctx->pc = 0x3ed9f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3ed9fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ED9FCu;
    {
        const bool branch_taken_0x3ed9fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED9FCu;
        // 0x3eda00: 0xa220064c  sb          $zero, 0x64C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1612), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed9fc) {
            ctx->pc = 0x3EDA18u;
            goto label_3eda18;
        }
    }
    ctx->pc = 0x3EDA04u;
    // 0x3eda04: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3eda04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3eda08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eda0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda10: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EDA10u;
    SET_GPR_U32(ctx, 31, 0x3EDA18u);
    ctx->pc = 0x3EDA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA10u;
    // 0x3eda14: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDA10u, 0x3EDA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA18u;
label_3eda18:
    // 0x3eda18: 0x8e230100  lw          $v1, 0x100($s1)
    ctx->pc = 0x3eda18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 256)));
    // 0x3eda1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eda1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3eda20: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EDA20u;
    {
        const bool branch_taken_0x3eda20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA20u;
        // 0x3eda24: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda20) {
            ctx->pc = 0x3EDA44u;
            goto label_3eda44;
        }
    }
    ctx->pc = 0x3EDA28u;
    // 0x3eda28: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3eda28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda2c: 0x24c61750  addiu       $a2, $a2, 0x1750
    ctx->pc = 0x3eda2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5968));
    // 0x3eda30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eda30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda34: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EDA34u;
    SET_GPR_U32(ctx, 31, 0x3EDA3Cu);
    ctx->pc = 0x3EDA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA34u;
    // 0x3eda38: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDA34u, 0x3EDA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA3Cu;
label_3eda3c:
    // 0x3eda3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3EDA3Cu;
    {
        const bool branch_taken_0x3eda3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA3Cu;
        // 0x3eda40: 0x3c08003f  lui         $t0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda3c) {
            ctx->pc = 0x3EDA5Cu;
            goto label_3eda5c;
        }
    }
    ctx->pc = 0x3EDA44u;
label_3eda44:
    // 0x3eda44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eda44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda48: 0x24c61750  addiu       $a2, $a2, 0x1750
    ctx->pc = 0x3eda48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5968));
    // 0x3eda4c: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3eda4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3eda50: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3EDA50u;
    SET_GPR_U32(ctx, 31, 0x3EDA58u);
    ctx->pc = 0x3EDA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA50u;
    // 0x3eda54: 0x26270144  addiu       $a3, $s1, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3EDA50u, 0x3EDA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA58u;
label_3eda58:
    // 0x3eda58: 0x3c08003f  lui         $t0, 0x3F
    ctx->pc = 0x3eda58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
label_3eda5c:
    // 0x3eda5c: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x3eda5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x3eda60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3eda60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3eda64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eda68: 0x2508d7f8  addiu       $t0, $t0, -0x2808
    ctx->pc = 0x3eda68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957048));
    // 0x3eda6c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x3eda6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x3eda70: 0xc0fb51a  jal         func_3ED468
    ctx->pc = 0x3EDA70u;
    SET_GPR_U32(ctx, 31, 0x3EDA78u);
    ctx->pc = 0x3EDA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA70u;
    // 0x3eda74: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED468u, 0x3EDA70u, 0x3EDA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA78u;
label_3eda78:
    // 0x3eda78: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3EDA78u;
    {
        const bool branch_taken_0x3eda78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA78u;
        // 0x3eda7c: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda78) {
            ctx->pc = 0x3EDAF4u;
            goto label_3edaf4;
        }
    }
    ctx->pc = 0x3EDA80u;
label_3eda80:
    // 0x3eda80: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3eda80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3eda84: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3EDA84u;
    SET_GPR_U32(ctx, 31, 0x3EDA8Cu);
    ctx->pc = 0x3EDA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDA84u;
    // 0x3eda88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EDA84u, 0x3EDA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDA8Cu;
label_3eda8c:
    // 0x3eda8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3EDA8Cu;
    {
        const bool branch_taken_0x3eda8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA8Cu;
        // 0x3eda90: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda8c) {
            ctx->pc = 0x3EDAF0u;
            goto label_3edaf0;
        }
    }
    ctx->pc = 0x3EDA94u;
label_3eda94:
    // 0x3eda94: 0x34427361  ori         $v0, $v0, 0x7361
    ctx->pc = 0x3eda94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29537);
    // 0x3eda98: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EDA98u;
    {
        const bool branch_taken_0x3eda98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDA98u;
        // 0x3eda9c: 0x3c02696b  lui         $v0, 0x696B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26987 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eda98) {
            ctx->pc = 0x3EDAACu;
            goto label_3edaac;
        }
    }
    ctx->pc = 0x3EDAA0u;
    // 0x3edaa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3edaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edaa4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3EDAA4u;
    {
        const bool branch_taken_0x3edaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAA4u;
        // 0x3edaa8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edaa4) {
            ctx->pc = 0x3EDAD4u;
            goto label_3edad4;
        }
    }
    ctx->pc = 0x3EDAACu;
label_3edaac:
    // 0x3edaac: 0x34426579  ori         $v0, $v0, 0x6579
    ctx->pc = 0x3edaacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25977);
    // 0x3edab0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EDAB0u;
    {
        const bool branch_taken_0x3edab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAB0u;
        // 0x3edab4: 0x3c027368  lui         $v0, 0x7368 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edab0) {
            ctx->pc = 0x3EDAC4u;
            goto label_3edac4;
        }
    }
    ctx->pc = 0x3EDAB8u;
    // 0x3edab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3edab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edabc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3EDABCu;
    {
        const bool branch_taken_0x3edabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDABCu;
        // 0x3edac0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edabc) {
            ctx->pc = 0x3EDAD4u;
            goto label_3edad4;
        }
    }
    ctx->pc = 0x3EDAC4u;
label_3edac4:
    // 0x3edac4: 0x34426172  ori         $v0, $v0, 0x6172
    ctx->pc = 0x3edac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24946);
    // 0x3edac8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EDAC8u;
    {
        const bool branch_taken_0x3edac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAC8u;
        // 0x3edacc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edac8) {
            ctx->pc = 0x3EDAE8u;
            goto label_3edae8;
        }
    }
    ctx->pc = 0x3EDAD0u;
    // 0x3edad0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3edad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3edad4:
    // 0x3edad4: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3EDAD4u;
    SET_GPR_U32(ctx, 31, 0x3EDADCu);
    ctx->pc = 0x3EDAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDAD4u;
    // 0x3edad8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EDAD4u, 0x3EDADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDADCu;
label_3edadc:
    // 0x3edadc: 0xa2200a6d  sb          $zero, 0xA6D($s1)
    ctx->pc = 0x3edadcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2669), (uint8_t)GPR_U32(ctx, 0));
    // 0x3edae0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3EDAE0u;
    {
        const bool branch_taken_0x3edae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDAE0u;
        // 0x3edae4: 0xae200068  sw          $zero, 0x68($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edae0) {
            ctx->pc = 0x3EDAF0u;
            goto label_3edaf0;
        }
    }
    ctx->pc = 0x3EDAE8u;
label_3edae8:
    // 0x3edae8: 0xc0fb4c8  jal         func_3ED320
    ctx->pc = 0x3EDAE8u;
    SET_GPR_U32(ctx, 31, 0x3EDAF0u);
    ctx->pc = 0x3EDAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDAE8u;
    // 0x3edaec: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED320u, 0x3EDAE8u, 0x3EDAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDAF0u;
label_3edaf0:
    // 0x3edaf0: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3edaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3edaf4:
    // 0x3edaf4: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3edaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3edaf8: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3edaf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3edafc: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3edafcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3edb00: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3edb00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3edb04: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3edb04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3edb08: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3edb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3edb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EDB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDB0Cu;
        // 0x3edb10: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EDB14u;
}

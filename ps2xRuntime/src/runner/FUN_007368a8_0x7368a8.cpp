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

// Function: FUN_007368a8
// Address: 0x7368a8 - 0x736a48
void FUN_007368a8_0x7368a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007368a8_0x7368a8");
#endif

    switch (ctx->pc) {
        case 0x7368e0u: goto label_7368e0;
        default: break;
    }

    ctx->pc = 0x7368a8u;

    // 0x7368a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7368a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7368ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7368acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7368b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7368b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7368b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7368b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7368b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7368b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7368bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7368bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7368c0: 0x1200005c  beqz        $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x7368C0u;
    {
        const bool branch_taken_0x7368c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7368C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7368C0u;
        // 0x7368c4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7368c0) {
            ctx->pc = 0x736A34u;
            goto label_736a34;
        }
    }
    ctx->pc = 0x7368C8u;
    // 0x7368c8: 0x1220005a  beqz        $s1, . + 4 + (0x5A << 2)
    ctx->pc = 0x7368C8u;
    {
        const bool branch_taken_0x7368c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7368CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7368C8u;
        // 0x7368cc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7368c8) {
            ctx->pc = 0x736A34u;
            goto label_736a34;
        }
    }
    ctx->pc = 0x7368D0u;
    // 0x7368d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7368d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7368d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7368d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7368d8: 0xc16d336  jal         func_5B4CD8
    ctx->pc = 0x7368D8u;
    SET_GPR_U32(ctx, 31, 0x7368E0u);
    ctx->pc = 0x7368DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7368D8u;
    // 0x7368dc: 0x37a70001  ori         $a3, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4CD8u, 0x7368D8u, 0x7368E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7368E0u;
label_7368e0:
    // 0x7368e0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x7368e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7368e4: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x7368e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7368e8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7368E8u;
    {
        const bool branch_taken_0x7368e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7368ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7368E8u;
        // 0x7368ec: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7368e8) {
            ctx->pc = 0x736998u;
            goto label_736998;
        }
    }
    ctx->pc = 0x7368F0u;
    // 0x7368f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7368f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7368f4: 0x24429ed0  addiu       $v0, $v0, -0x6130
    ctx->pc = 0x7368f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x7368f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7368f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7368fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7368fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x736900: 0x800008  jr          $a0
    ctx->pc = 0x736900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x736908u: goto label_736908;
            case 0x736914u: goto label_736914;
            case 0x736920u: goto label_736920;
            case 0x73692Cu: goto label_73692c;
            case 0x736938u: goto label_736938;
            case 0x736944u: goto label_736944;
            case 0x736950u: goto label_736950;
            case 0x73695Cu: goto label_73695c;
            case 0x736968u: goto label_736968;
            case 0x736974u: goto label_736974;
            case 0x736980u: goto label_736980;
            case 0x73698Cu: goto label_73698c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x736900u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x736908u;
label_736908:
    // 0x736908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x736908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73690c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x73690Cu;
    {
        const bool branch_taken_0x73690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73690Cu;
        // 0x736910: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73690c) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736914u;
label_736914:
    // 0x736914: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x736914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x736918: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x736918u;
    {
        const bool branch_taken_0x736918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736918u;
        // 0x73691c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736918) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736920u;
label_736920:
    // 0x736920: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x736920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x736924: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x736924u;
    {
        const bool branch_taken_0x736924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736924u;
        // 0x736928: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736924) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x73692Cu;
label_73692c:
    // 0x73692c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x73692cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x736930: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x736930u;
    {
        const bool branch_taken_0x736930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736930u;
        // 0x736934: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736930) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736938u;
label_736938:
    // 0x736938: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x736938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x73693c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x73693Cu;
    {
        const bool branch_taken_0x73693c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73693Cu;
        // 0x736940: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73693c) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736944u;
label_736944:
    // 0x736944: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x736944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x736948: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x736948u;
    {
        const bool branch_taken_0x736948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736948u;
        // 0x73694c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736948) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736950u;
label_736950:
    // 0x736950: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x736950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x736954: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x736954u;
    {
        const bool branch_taken_0x736954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736954u;
        // 0x736958: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736954) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x73695Cu;
label_73695c:
    // 0x73695c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x73695cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x736960: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x736960u;
    {
        const bool branch_taken_0x736960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736960u;
        // 0x736964: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736960) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736968u;
label_736968:
    // 0x736968: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x736968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x73696c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x73696Cu;
    {
        const bool branch_taken_0x73696c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73696Cu;
        // 0x736970: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73696c) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736974u;
label_736974:
    // 0x736974: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x736974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x736978: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x736978u;
    {
        const bool branch_taken_0x736978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736978u;
        // 0x73697c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736978) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736980u;
label_736980:
    // 0x736980: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x736980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x736984: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x736984u;
    {
        const bool branch_taken_0x736984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736984u;
        // 0x736988: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736984) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x73698Cu;
label_73698c:
    // 0x73698c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x73698cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x736990: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x736990u;
    {
        const bool branch_taken_0x736990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736990u;
        // 0x736994: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736990) {
            ctx->pc = 0x73699Cu;
            goto label_73699c;
        }
    }
    ctx->pc = 0x736998u;
label_736998:
    // 0x736998: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x736998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_73699c:
    // 0x73699c: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x73699cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x7369a0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x7369a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7369a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7369A4u;
    {
        const bool branch_taken_0x7369a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7369A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7369A4u;
        // 0x7369a8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7369a4) {
            ctx->pc = 0x7369F4u;
            goto label_7369f4;
        }
    }
    ctx->pc = 0x7369ACu;
    // 0x7369ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7369acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7369b0: 0x24429f00  addiu       $v0, $v0, -0x6100
    ctx->pc = 0x7369b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942464));
    // 0x7369b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7369b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7369b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7369b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7369bc: 0x800008  jr          $a0
    ctx->pc = 0x7369BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7369C4u: goto label_7369c4;
            case 0x7369CCu: goto label_7369cc;
            case 0x7369D4u: goto label_7369d4;
            case 0x7369DCu: goto label_7369dc;
            case 0x7369E4u: goto label_7369e4;
            case 0x7369ECu: goto label_7369ec;
            case 0x7369F4u: goto label_7369f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7369BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7369C4u;
label_7369c4:
    // 0x7369c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7369C4u;
    {
        const bool branch_taken_0x7369c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7369C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7369C4u;
        // 0x7369c8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7369c4) {
            ctx->pc = 0x7369FCu;
            goto label_7369fc;
        }
    }
    ctx->pc = 0x7369CCu;
label_7369cc:
    // 0x7369cc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7369CCu;
    {
        const bool branch_taken_0x7369cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7369D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7369CCu;
        // 0x7369d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7369cc) {
            ctx->pc = 0x7369F8u;
            goto label_7369f8;
        }
    }
    ctx->pc = 0x7369D4u;
label_7369d4:
    // 0x7369d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7369D4u;
    {
        const bool branch_taken_0x7369d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7369D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7369D4u;
        // 0x7369d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7369d4) {
            ctx->pc = 0x7369F8u;
            goto label_7369f8;
        }
    }
    ctx->pc = 0x7369DCu;
label_7369dc:
    // 0x7369dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7369DCu;
    {
        const bool branch_taken_0x7369dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7369E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7369DCu;
        // 0x7369e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7369dc) {
            ctx->pc = 0x7369F8u;
            goto label_7369f8;
        }
    }
    ctx->pc = 0x7369E4u;
label_7369e4:
    // 0x7369e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7369E4u;
    {
        const bool branch_taken_0x7369e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7369E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7369E4u;
        // 0x7369e8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7369e4) {
            ctx->pc = 0x7369F8u;
            goto label_7369f8;
        }
    }
    ctx->pc = 0x7369ECu;
label_7369ec:
    // 0x7369ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7369ECu;
    {
        const bool branch_taken_0x7369ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7369F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7369ECu;
        // 0x7369f0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7369ec) {
            ctx->pc = 0x7369F8u;
            goto label_7369f8;
        }
    }
    ctx->pc = 0x7369F4u;
label_7369f4:
    // 0x7369f4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7369f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7369f8:
    // 0x7369f8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x7369f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_7369fc:
    // 0x7369fc: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x7369fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x736a00: 0x2462fffd  addiu       $v0, $v1, -0x3
    ctx->pc = 0x736a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x736a04: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x736a04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x736a08: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x736A08u;
    {
        const bool branch_taken_0x736a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x736a08) {
            ctx->pc = 0x736A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736A08u;
            // 0x736a0c: 0x306200ff  andi        $v0, $v1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x736A1Cu;
            goto label_736a1c;
        }
    }
    ctx->pc = 0x736A10u;
    // 0x736a10: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x736a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x736a14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x736A14u;
    {
        const bool branch_taken_0x736a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736A14u;
        // 0x736a18: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x736a14) {
            ctx->pc = 0x736A30u;
            goto label_736a30;
        }
    }
    ctx->pc = 0x736A1Cu;
label_736a1c:
    // 0x736a1c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x736a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x736a20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x736A20u;
    {
        const bool branch_taken_0x736a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x736A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736A20u;
        // 0x736a24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736a20) {
            ctx->pc = 0x736A38u;
            goto label_736a38;
        }
    }
    ctx->pc = 0x736A28u;
    // 0x736a28: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x736a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x736a2c: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x736a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
label_736a30:
    // 0x736a30: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x736a30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_736a34:
    // 0x736a34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x736a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_736a38:
    // 0x736a38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x736a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x736a3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x736a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x736a40: 0x3e00008  jr          $ra
    ctx->pc = 0x736A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x736A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736A40u;
        // 0x736a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x736A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x736A48u;
}

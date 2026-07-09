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

// Function: FUN_003b0900
// Address: 0x3b0900 - 0x3b09e8
void FUN_003b0900_0x3b0900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0900_0x3b0900");
#endif

    switch (ctx->pc) {
        case 0x3b0900u: goto label_3b0900;
        case 0x3b0904u: goto label_3b0904;
        case 0x3b0908u: goto label_3b0908;
        case 0x3b090cu: goto label_3b090c;
        case 0x3b0910u: goto label_3b0910;
        case 0x3b0914u: goto label_3b0914;
        case 0x3b0918u: goto label_3b0918;
        case 0x3b091cu: goto label_3b091c;
        case 0x3b0920u: goto label_3b0920;
        case 0x3b0924u: goto label_3b0924;
        case 0x3b0928u: goto label_3b0928;
        case 0x3b092cu: goto label_3b092c;
        case 0x3b0930u: goto label_3b0930;
        case 0x3b0934u: goto label_3b0934;
        case 0x3b0938u: goto label_3b0938;
        case 0x3b093cu: goto label_3b093c;
        case 0x3b0940u: goto label_3b0940;
        case 0x3b0944u: goto label_3b0944;
        case 0x3b0948u: goto label_3b0948;
        case 0x3b094cu: goto label_3b094c;
        case 0x3b0950u: goto label_3b0950;
        case 0x3b0954u: goto label_3b0954;
        case 0x3b0958u: goto label_3b0958;
        case 0x3b095cu: goto label_3b095c;
        case 0x3b0960u: goto label_3b0960;
        case 0x3b0964u: goto label_3b0964;
        case 0x3b0968u: goto label_3b0968;
        case 0x3b096cu: goto label_3b096c;
        case 0x3b0970u: goto label_3b0970;
        case 0x3b0974u: goto label_3b0974;
        case 0x3b0978u: goto label_3b0978;
        case 0x3b097cu: goto label_3b097c;
        case 0x3b0980u: goto label_3b0980;
        case 0x3b0984u: goto label_3b0984;
        case 0x3b0988u: goto label_3b0988;
        case 0x3b098cu: goto label_3b098c;
        case 0x3b0990u: goto label_3b0990;
        case 0x3b0994u: goto label_3b0994;
        case 0x3b0998u: goto label_3b0998;
        case 0x3b099cu: goto label_3b099c;
        case 0x3b09a0u: goto label_3b09a0;
        case 0x3b09a4u: goto label_3b09a4;
        case 0x3b09a8u: goto label_3b09a8;
        case 0x3b09acu: goto label_3b09ac;
        case 0x3b09b0u: goto label_3b09b0;
        case 0x3b09b4u: goto label_3b09b4;
        case 0x3b09b8u: goto label_3b09b8;
        case 0x3b09bcu: goto label_3b09bc;
        case 0x3b09c0u: goto label_3b09c0;
        case 0x3b09c4u: goto label_3b09c4;
        case 0x3b09c8u: goto label_3b09c8;
        case 0x3b09ccu: goto label_3b09cc;
        case 0x3b09d0u: goto label_3b09d0;
        case 0x3b09d4u: goto label_3b09d4;
        case 0x3b09d8u: goto label_3b09d8;
        case 0x3b09dcu: goto label_3b09dc;
        case 0x3b09e0u: goto label_3b09e0;
        case 0x3b09e4u: goto label_3b09e4;
        default: break;
    }

    ctx->pc = 0x3b0900u;

label_3b0900:
    // 0x3b0900: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b0900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b0904:
    // 0x3b0904: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b0904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b0908:
    // 0x3b0908: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b0908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b090c:
    // 0x3b090c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3b090cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b0910:
    // 0x3b0910: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b0910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b0914:
    // 0x3b0914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0918:
    // 0x3b0918: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x3b0918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_3b091c:
    // 0x3b091c: 0x50a00029  beql        $a1, $zero, . + 4 + (0x29 << 2)
label_3b0920:
    if (ctx->pc == 0x3B0920u) {
        ctx->pc = 0x3B0920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B091Cu;
        // 0x3b0920: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0924u;
        goto label_3b0924;
    }
    ctx->pc = 0x3B091Cu;
    {
        const bool branch_taken_0x3b091c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b091c) {
            ctx->pc = 0x3B0920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B091Cu;
            // 0x3b0920: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B09C4u;
            goto label_3b09c4;
        }
    }
    ctx->pc = 0x3B0924u;
label_3b0924:
    // 0x3b0924: 0x8ca2025c  lw          $v0, 0x25C($a1)
    ctx->pc = 0x3b0924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 604)));
label_3b0928:
    // 0x3b0928: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
label_3b092c:
    if (ctx->pc == 0x3B092Cu) {
        ctx->pc = 0x3B092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0928u;
        // 0x3b092c: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0930u;
        goto label_3b0930;
    }
    ctx->pc = 0x3B0928u;
    {
        const bool branch_taken_0x3b0928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b0928) {
            ctx->pc = 0x3B092Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B0928u;
            // 0x3b092c: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B09C4u;
            goto label_3b09c4;
        }
    }
    ctx->pc = 0x3B0930u;
label_3b0930:
    // 0x3b0930: 0x8ca20258  lw          $v0, 0x258($a1)
    ctx->pc = 0x3b0930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 600)));
label_3b0934:
    // 0x3b0934: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3b0934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3b0938:
    // 0x3b0938: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
label_3b093c:
    if (ctx->pc == 0x3B093Cu) {
        ctx->pc = 0x3B093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0938u;
        // 0x3b093c: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0940u;
        goto label_3b0940;
    }
    ctx->pc = 0x3B0938u;
    {
        const bool branch_taken_0x3b0938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b0938) {
            ctx->pc = 0x3B093Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B0938u;
            // 0x3b093c: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B09C4u;
            goto label_3b09c4;
        }
    }
    ctx->pc = 0x3B0940u;
label_3b0940:
    // 0x3b0940: 0x80a20110  lb          $v0, 0x110($a1)
    ctx->pc = 0x3b0940u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 272)));
label_3b0944:
    // 0x3b0944: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_3b0948:
    if (ctx->pc == 0x3B0948u) {
        ctx->pc = 0x3B0948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0944u;
        // 0x3b0948: 0x24b10110  addiu       $s1, $a1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B094Cu;
        goto label_3b094c;
    }
    ctx->pc = 0x3B0944u;
    {
        const bool branch_taken_0x3b0944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0944u;
        // 0x3b0948: 0x24b10110  addiu       $s1, $a1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0944) {
            ctx->pc = 0x3B09C0u;
            goto label_3b09c0;
        }
    }
    ctx->pc = 0x3B094Cu;
label_3b094c:
    // 0x3b094c: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3b094cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b0950:
    // 0x3b0950: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3b0950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3b0954:
    // 0x3b0954: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3b0954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3b0958:
    // 0x3b0958: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x3b0958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3b095c:
    // 0x3b095c: 0x40f809  jalr        $v0
label_3b0960:
    if (ctx->pc == 0x3B0960u) {
        ctx->pc = 0x3B0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B095Cu;
        // 0x3b0960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0964u;
        goto label_3b0964;
    }
    ctx->pc = 0x3B095Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0964u);
        ctx->pc = 0x3B0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B095Cu;
        // 0x3b0960: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B095Cu, 0x3B0964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0964u;
label_3b0964:
    // 0x3b0964: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b0964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b0968:
    // 0x3b0968: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b0968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b096c:
    // 0x3b096c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b096cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0970:
    // 0x3b0970: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3b0970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0974:
    // 0x3b0974: 0xc0f809  jalr        $a2
label_3b0978:
    if (ctx->pc == 0x3B0978u) {
        ctx->pc = 0x3B0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0974u;
        // 0x3b0978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B097Cu;
        goto label_3b097c;
    }
    ctx->pc = 0x3B0974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B097Cu);
        ctx->pc = 0x3B0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0974u;
        // 0x3b0978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0974u, 0x3B097Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B097Cu;
label_3b097c:
    // 0x3b097c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3b0980:
    if (ctx->pc == 0x3B0980u) {
        ctx->pc = 0x3B0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B097Cu;
        // 0x3b0980: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0984u;
        goto label_3b0984;
    }
    ctx->pc = 0x3B097Cu;
    {
        const bool branch_taken_0x3b097c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B097Cu;
        // 0x3b0980: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b097c) {
            ctx->pc = 0x3B09C0u;
            goto label_3b09c0;
        }
    }
    ctx->pc = 0x3B0984u;
label_3b0984:
    // 0x3b0984: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3b0984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3b0988:
    // 0x3b0988: 0x3c066761  lui         $a2, 0x6761
    ctx->pc = 0x3b0988u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26465 << 16));
label_3b098c:
    // 0x3b098c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3b098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b0990:
    // 0x3b0990: 0x34c66d65  ori         $a2, $a2, 0x6D65
    ctx->pc = 0x3b0990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28005);
label_3b0994:
    // 0x3b0994: 0xc0d441c  jal         func_351070
label_3b0998:
    if (ctx->pc == 0x3B0998u) {
        ctx->pc = 0x3B0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0994u;
        // 0x3b0998: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B099Cu;
        goto label_3b099c;
    }
    ctx->pc = 0x3B0994u;
    SET_GPR_U32(ctx, 31, 0x3B099Cu);
    ctx->pc = 0x3B0998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0994u;
    // 0x3b0998: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351070u, 0x3B0994u, 0x3B099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B099Cu;
label_3b099c:
    // 0x3b099c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3b09a0:
    if (ctx->pc == 0x3B09A0u) {
        ctx->pc = 0x3B09A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B099Cu;
        // 0x3b09a0: 0x24470008  addiu       $a3, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B09A4u;
        goto label_3b09a4;
    }
    ctx->pc = 0x3B099Cu;
    {
        const bool branch_taken_0x3b099c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B09A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B099Cu;
        // 0x3b09a0: 0x24470008  addiu       $a3, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b099c) {
            ctx->pc = 0x3B09C0u;
            goto label_3b09c0;
        }
    }
    ctx->pc = 0x3B09A4u;
label_3b09a4:
    // 0x3b09a4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3b09a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3b09a8:
    // 0x3b09a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b09a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b09ac:
    // 0x3b09ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b09acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b09b0:
    // 0x3b09b0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3b09b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3b09b4:
    // 0x3b09b4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3b09b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3b09b8:
    // 0x3b09b8: 0x40f809  jalr        $v0
label_3b09bc:
    if (ctx->pc == 0x3B09BCu) {
        ctx->pc = 0x3B09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B09B8u;
        // 0x3b09bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B09C0u;
        goto label_3b09c0;
    }
    ctx->pc = 0x3B09B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B09C0u);
        ctx->pc = 0x3B09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B09B8u;
        // 0x3b09bc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B09B8u, 0x3B09C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B09C0u;
label_3b09c0:
    // 0x3b09c0: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x3b09c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_3b09c4:
    // 0x3b09c4: 0xc115d5a  jal         func_457568
label_3b09c8:
    if (ctx->pc == 0x3B09C8u) {
        ctx->pc = 0x3B09C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B09C4u;
        // 0x3b09c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B09CCu;
        goto label_3b09cc;
    }
    ctx->pc = 0x3B09C4u;
    SET_GPR_U32(ctx, 31, 0x3B09CCu);
    ctx->pc = 0x3B09C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B09C4u;
    // 0x3b09c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B09C4u, 0x3B09CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B09CCu;
label_3b09cc:
    // 0x3b09cc: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x3b09ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
label_3b09d0:
    // 0x3b09d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b09d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b09d4:
    // 0x3b09d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b09d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b09d8:
    // 0x3b09d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b09d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b09dc:
    // 0x3b09dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b09dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b09e0:
    // 0x3b09e0: 0x3e00008  jr          $ra
label_3b09e4:
    if (ctx->pc == 0x3B09E4u) {
        ctx->pc = 0x3B09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B09E0u;
        // 0x3b09e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B09E8u;
        goto label_fallthrough_0x3b09e0;
    }
    ctx->pc = 0x3B09E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B09E0u;
        // 0x3b09e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B09E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b09e0:
    ctx->pc = 0x3B09E8u;
}

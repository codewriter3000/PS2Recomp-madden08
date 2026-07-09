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

// Function: FUN_003718e8
// Address: 0x3718e8 - 0x3719b4
void FUN_003718e8_0x3718e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003718e8_0x3718e8");
#endif

    switch (ctx->pc) {
        case 0x3718e8u: goto label_3718e8;
        case 0x3718ecu: goto label_3718ec;
        case 0x3718f0u: goto label_3718f0;
        case 0x3718f4u: goto label_3718f4;
        case 0x3718f8u: goto label_3718f8;
        case 0x3718fcu: goto label_3718fc;
        case 0x371900u: goto label_371900;
        case 0x371904u: goto label_371904;
        case 0x371908u: goto label_371908;
        case 0x37190cu: goto label_37190c;
        case 0x371910u: goto label_371910;
        case 0x371914u: goto label_371914;
        case 0x371918u: goto label_371918;
        case 0x37191cu: goto label_37191c;
        case 0x371920u: goto label_371920;
        case 0x371924u: goto label_371924;
        case 0x371928u: goto label_371928;
        case 0x37192cu: goto label_37192c;
        case 0x371930u: goto label_371930;
        case 0x371934u: goto label_371934;
        case 0x371938u: goto label_371938;
        case 0x37193cu: goto label_37193c;
        case 0x371940u: goto label_371940;
        case 0x371944u: goto label_371944;
        case 0x371948u: goto label_371948;
        case 0x37194cu: goto label_37194c;
        case 0x371950u: goto label_371950;
        case 0x371954u: goto label_371954;
        case 0x371958u: goto label_371958;
        case 0x37195cu: goto label_37195c;
        case 0x371960u: goto label_371960;
        case 0x371964u: goto label_371964;
        case 0x371968u: goto label_371968;
        case 0x37196cu: goto label_37196c;
        case 0x371970u: goto label_371970;
        case 0x371974u: goto label_371974;
        case 0x371978u: goto label_371978;
        case 0x37197cu: goto label_37197c;
        case 0x371980u: goto label_371980;
        case 0x371984u: goto label_371984;
        case 0x371988u: goto label_371988;
        case 0x37198cu: goto label_37198c;
        case 0x371990u: goto label_371990;
        case 0x371994u: goto label_371994;
        case 0x371998u: goto label_371998;
        case 0x37199cu: goto label_37199c;
        case 0x3719a0u: goto label_3719a0;
        case 0x3719a4u: goto label_3719a4;
        case 0x3719a8u: goto label_3719a8;
        case 0x3719acu: goto label_3719ac;
        case 0x3719b0u: goto label_3719b0;
        default: break;
    }

    ctx->pc = 0x3718e8u;

label_3718e8:
    // 0x3718e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3718e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3718ec:
    // 0x3718ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3718ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3718f0:
    // 0x3718f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3718f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3718f4:
    // 0x3718f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3718f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3718f8:
    // 0x3718f8: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3718f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3718fc:
    // 0x3718fc: 0x10c00028  beqz        $a2, . + 4 + (0x28 << 2)
label_371900:
    if (ctx->pc == 0x371900u) {
        ctx->pc = 0x371900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718FCu;
        // 0x371900: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371904u;
        goto label_371904;
    }
    ctx->pc = 0x3718FCu;
    {
        const bool branch_taken_0x3718fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x371900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3718FCu;
        // 0x371900: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3718fc) {
            ctx->pc = 0x3719A0u;
            goto label_3719a0;
        }
    }
    ctx->pc = 0x371904u;
label_371904:
    // 0x371904: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x371904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_371908:
    // 0x371908: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x371908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_37190c:
    // 0x37190c: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
label_371910:
    if (ctx->pc == 0x371910u) {
        ctx->pc = 0x371910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37190Cu;
        // 0x371910: 0x45102a  slt         $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x371914u;
        goto label_371914;
    }
    ctx->pc = 0x37190Cu;
    {
        const bool branch_taken_0x37190c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x371910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37190Cu;
        // 0x371910: 0x45102a  slt         $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37190c) {
            ctx->pc = 0x371968u;
            goto label_371968;
        }
    }
    ctx->pc = 0x371914u;
label_371914:
    // 0x371914: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_371918:
    if (ctx->pc == 0x371918u) {
        ctx->pc = 0x371918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371914u;
        // 0x371918: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37191Cu;
        goto label_37191c;
    }
    ctx->pc = 0x371914u;
    {
        const bool branch_taken_0x371914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x371918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371914u;
        // 0x371918: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371914) {
            ctx->pc = 0x37192Cu;
            goto label_37192c;
        }
    }
    ctx->pc = 0x37191Cu;
label_37191c:
    // 0x37191c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_371920:
    if (ctx->pc == 0x371920u) {
        ctx->pc = 0x371920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37191Cu;
        // 0x371920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371924u;
        goto label_371924;
    }
    ctx->pc = 0x37191Cu;
    {
        const bool branch_taken_0x37191c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x371920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37191Cu;
        // 0x371920: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37191c) {
            ctx->pc = 0x371940u;
            goto label_371940;
        }
    }
    ctx->pc = 0x371924u;
label_371924:
    // 0x371924: 0x1000001a  b           . + 4 + (0x1A << 2)
label_371928:
    if (ctx->pc == 0x371928u) {
        ctx->pc = 0x371928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371924u;
        // 0x371928: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37192Cu;
        goto label_37192c;
    }
    ctx->pc = 0x371924u;
    {
        const bool branch_taken_0x371924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371924u;
        // 0x371928: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371924) {
            ctx->pc = 0x371990u;
            goto label_371990;
        }
    }
    ctx->pc = 0x37192Cu;
label_37192c:
    // 0x37192c: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x37192cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_371930:
    // 0x371930: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
label_371934:
    if (ctx->pc == 0x371934u) {
        ctx->pc = 0x371934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371930u;
        // 0x371934: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371938u;
        goto label_371938;
    }
    ctx->pc = 0x371930u;
    {
        const bool branch_taken_0x371930 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x371930) {
            ctx->pc = 0x371934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371930u;
            // 0x371934: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x371960u;
            goto label_371960;
        }
    }
    ctx->pc = 0x371938u;
label_371938:
    // 0x371938: 0x10000013  b           . + 4 + (0x13 << 2)
label_37193c:
    if (ctx->pc == 0x37193Cu) {
        ctx->pc = 0x37193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371938u;
        // 0x37193c: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371940u;
        goto label_371940;
    }
    ctx->pc = 0x371938u;
    {
        const bool branch_taken_0x371938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371938u;
        // 0x37193c: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371938) {
            ctx->pc = 0x371988u;
            goto label_371988;
        }
    }
    ctx->pc = 0x371940u;
label_371940:
    // 0x371940: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371944:
    // 0x371944: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x371944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_371948:
    // 0x371948: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371948u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37194c:
    // 0x37194c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37194cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371950:
    // 0x371950: 0x60f809  jalr        $v1
label_371954:
    if (ctx->pc == 0x371954u) {
        ctx->pc = 0x371954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371950u;
        // 0x371954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371958u;
        goto label_371958;
    }
    ctx->pc = 0x371950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371958u);
        ctx->pc = 0x371954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371950u;
        // 0x371954: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371950u, 0x371958u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371958u;
label_371958:
    // 0x371958: 0x10000011  b           . + 4 + (0x11 << 2)
label_37195c:
    if (ctx->pc == 0x37195Cu) {
        ctx->pc = 0x37195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371958u;
        // 0x37195c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371960u;
        goto label_371960;
    }
    ctx->pc = 0x371958u;
    {
        const bool branch_taken_0x371958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371958u;
        // 0x37195c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371958) {
            ctx->pc = 0x3719A0u;
            goto label_3719a0;
        }
    }
    ctx->pc = 0x371960u;
label_371960:
    // 0x371960: 0x10000003  b           . + 4 + (0x3 << 2)
label_371964:
    if (ctx->pc == 0x371964u) {
        ctx->pc = 0x371964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371960u;
        // 0x371964: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371968u;
        goto label_371968;
    }
    ctx->pc = 0x371960u;
    {
        const bool branch_taken_0x371960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371960u;
        // 0x371964: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371960) {
            ctx->pc = 0x371970u;
            goto label_371970;
        }
    }
    ctx->pc = 0x371968u;
label_371968:
    // 0x371968: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x371968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37196c:
    // 0x37196c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x37196cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371970:
    // 0x371970: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371970u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371974:
    // 0x371974: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371978:
    // 0x371978: 0x60f809  jalr        $v1
label_37197c:
    if (ctx->pc == 0x37197Cu) {
        ctx->pc = 0x37197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371978u;
        // 0x37197c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371980u;
        goto label_371980;
    }
    ctx->pc = 0x371978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371980u);
        ctx->pc = 0x37197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371978u;
        // 0x37197c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371978u, 0x371980u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371980u;
label_371980:
    // 0x371980: 0x10000008  b           . + 4 + (0x8 << 2)
label_371984:
    if (ctx->pc == 0x371984u) {
        ctx->pc = 0x371984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371980u;
        // 0x371984: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371988u;
        goto label_371988;
    }
    ctx->pc = 0x371980u;
    {
        const bool branch_taken_0x371980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371980u;
        // 0x371984: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371980) {
            ctx->pc = 0x3719A4u;
            goto label_3719a4;
        }
    }
    ctx->pc = 0x371988u;
label_371988:
    // 0x371988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37198c:
    // 0x37198c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x37198cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_371990:
    // 0x371990: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371994:
    // 0x371994: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371998:
    // 0x371998: 0x60f809  jalr        $v1
label_37199c:
    if (ctx->pc == 0x37199Cu) {
        ctx->pc = 0x37199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371998u;
        // 0x37199c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3719A0u;
        goto label_3719a0;
    }
    ctx->pc = 0x371998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3719A0u);
        ctx->pc = 0x37199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371998u;
        // 0x37199c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371998u, 0x3719A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3719A0u;
label_3719a0:
    // 0x3719a0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3719a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3719a4:
    // 0x3719a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3719a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3719a8:
    // 0x3719a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3719a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3719ac:
    // 0x3719ac: 0x3e00008  jr          $ra
label_3719b0:
    if (ctx->pc == 0x3719B0u) {
        ctx->pc = 0x3719B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3719ACu;
        // 0x3719b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3719B4u;
        goto label_fallthrough_0x3719ac;
    }
    ctx->pc = 0x3719ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3719B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3719ACu;
        // 0x3719b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3719ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3719ac:
    ctx->pc = 0x3719B4u;
}

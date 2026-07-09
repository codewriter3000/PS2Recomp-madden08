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

// Function: FUN_00369918
// Address: 0x369918 - 0x3699d8
void FUN_00369918_0x369918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369918_0x369918");
#endif

    switch (ctx->pc) {
        case 0x369918u: goto label_369918;
        case 0x36991cu: goto label_36991c;
        case 0x369920u: goto label_369920;
        case 0x369924u: goto label_369924;
        case 0x369928u: goto label_369928;
        case 0x36992cu: goto label_36992c;
        case 0x369930u: goto label_369930;
        case 0x369934u: goto label_369934;
        case 0x369938u: goto label_369938;
        case 0x36993cu: goto label_36993c;
        case 0x369940u: goto label_369940;
        case 0x369944u: goto label_369944;
        case 0x369948u: goto label_369948;
        case 0x36994cu: goto label_36994c;
        case 0x369950u: goto label_369950;
        case 0x369954u: goto label_369954;
        case 0x369958u: goto label_369958;
        case 0x36995cu: goto label_36995c;
        case 0x369960u: goto label_369960;
        case 0x369964u: goto label_369964;
        case 0x369968u: goto label_369968;
        case 0x36996cu: goto label_36996c;
        case 0x369970u: goto label_369970;
        case 0x369974u: goto label_369974;
        case 0x369978u: goto label_369978;
        case 0x36997cu: goto label_36997c;
        case 0x369980u: goto label_369980;
        case 0x369984u: goto label_369984;
        case 0x369988u: goto label_369988;
        case 0x36998cu: goto label_36998c;
        case 0x369990u: goto label_369990;
        case 0x369994u: goto label_369994;
        case 0x369998u: goto label_369998;
        case 0x36999cu: goto label_36999c;
        case 0x3699a0u: goto label_3699a0;
        case 0x3699a4u: goto label_3699a4;
        case 0x3699a8u: goto label_3699a8;
        case 0x3699acu: goto label_3699ac;
        case 0x3699b0u: goto label_3699b0;
        case 0x3699b4u: goto label_3699b4;
        case 0x3699b8u: goto label_3699b8;
        case 0x3699bcu: goto label_3699bc;
        case 0x3699c0u: goto label_3699c0;
        case 0x3699c4u: goto label_3699c4;
        case 0x3699c8u: goto label_3699c8;
        case 0x3699ccu: goto label_3699cc;
        case 0x3699d0u: goto label_3699d0;
        case 0x3699d4u: goto label_3699d4;
        default: break;
    }

    ctx->pc = 0x369918u;

label_369918:
    // 0x369918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36991c:
    // 0x36991c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36991cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_369920:
    // 0x369920: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369924:
    // 0x369924: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x369924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369928:
    // 0x369928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36992c:
    // 0x36992c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36992cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_369930:
    // 0x369930: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x369930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_369934:
    // 0x369934: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x369934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_369938:
    // 0x369938: 0x40f809  jalr        $v0
label_36993c:
    if (ctx->pc == 0x36993Cu) {
        ctx->pc = 0x36993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369938u;
        // 0x36993c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369940u;
        goto label_369940;
    }
    ctx->pc = 0x369938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369940u);
        ctx->pc = 0x36993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369938u;
        // 0x36993c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369938u, 0x369940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369940u;
label_369940:
    // 0x369940: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_369944:
    if (ctx->pc == 0x369944u) {
        ctx->pc = 0x369948u;
        goto label_369948;
    }
    ctx->pc = 0x369940u;
    {
        const bool branch_taken_0x369940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369940) {
            ctx->pc = 0x36995Cu;
            goto label_36995c;
        }
    }
    ctx->pc = 0x369948u;
label_369948:
    // 0x369948: 0xc0da676  jal         func_3699D8
label_36994c:
    if (ctx->pc == 0x36994Cu) {
        ctx->pc = 0x36994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369948u;
        // 0x36994c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369950u;
        goto label_369950;
    }
    ctx->pc = 0x369948u;
    SET_GPR_U32(ctx, 31, 0x369950u);
    ctx->pc = 0x36994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369948u;
    // 0x36994c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3699D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3699D8u, 0x369948u, 0x369950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369950u;
label_369950:
    // 0x369950: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x369950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369954:
    // 0x369954: 0x1000000e  b           . + 4 + (0xE << 2)
label_369958:
    if (ctx->pc == 0x369958u) {
        ctx->pc = 0x369958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369954u;
        // 0x369958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36995Cu;
        goto label_36995c;
    }
    ctx->pc = 0x369954u;
    {
        const bool branch_taken_0x369954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369954u;
        // 0x369958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369954) {
            ctx->pc = 0x369990u;
            goto label_369990;
        }
    }
    ctx->pc = 0x36995Cu;
label_36995c:
    // 0x36995c: 0xc0da6a8  jal         func_369AA0
label_369960:
    if (ctx->pc == 0x369960u) {
        ctx->pc = 0x369960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36995Cu;
        // 0x369960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369964u;
        goto label_369964;
    }
    ctx->pc = 0x36995Cu;
    SET_GPR_U32(ctx, 31, 0x369964u);
    ctx->pc = 0x369960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36995Cu;
    // 0x369960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369AA0u, 0x36995Cu, 0x369964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369964u;
label_369964:
    // 0x369964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x369964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369968:
    // 0x369968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x369968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36996c:
    // 0x36996c: 0xc0da52c  jal         func_3694B0
label_369970:
    if (ctx->pc == 0x369970u) {
        ctx->pc = 0x369970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36996Cu;
        // 0x369970: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369974u;
        goto label_369974;
    }
    ctx->pc = 0x36996Cu;
    SET_GPR_U32(ctx, 31, 0x369974u);
    ctx->pc = 0x369970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36996Cu;
    // 0x369970: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x36996Cu, 0x369974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369974u;
label_369974:
    // 0x369974: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_369978:
    if (ctx->pc == 0x369978u) {
        ctx->pc = 0x369978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369974u;
        // 0x369978: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36997Cu;
        goto label_36997c;
    }
    ctx->pc = 0x369974u;
    {
        const bool branch_taken_0x369974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369974) {
            ctx->pc = 0x369978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369974u;
            // 0x369978: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369990u;
            goto label_369990;
        }
    }
    ctx->pc = 0x36997Cu;
label_36997c:
    // 0x36997c: 0x8c420168  lw          $v0, 0x168($v0)
    ctx->pc = 0x36997cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 360)));
label_369980:
    // 0x369980: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x369980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_369984:
    // 0x369984: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x369984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_369988:
    // 0x369988: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x369988u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_36998c:
    // 0x36998c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x36998cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_369990:
    // 0x369990: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
label_369994:
    if (ctx->pc == 0x369994u) {
        ctx->pc = 0x369994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369990u;
        // 0x369994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369998u;
        goto label_369998;
    }
    ctx->pc = 0x369990u;
    {
        const bool branch_taken_0x369990 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x369994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369990u;
        // 0x369994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369990) {
            ctx->pc = 0x3699C4u;
            goto label_3699c4;
        }
    }
    ctx->pc = 0x369998u;
label_369998:
    // 0x369998: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x369998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36999c:
    // 0x36999c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36999cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3699a0:
    // 0x3699a0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3699a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3699a4:
    // 0x3699a4: 0x40f809  jalr        $v0
label_3699a8:
    if (ctx->pc == 0x3699A8u) {
        ctx->pc = 0x3699A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699A4u;
        // 0x3699a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699ACu;
        goto label_3699ac;
    }
    ctx->pc = 0x3699A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3699ACu);
        ctx->pc = 0x3699A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699A4u;
        // 0x3699a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3699A4u, 0x3699ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3699ACu;
label_3699ac:
    // 0x3699ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3699b0:
    if (ctx->pc == 0x3699B0u) {
        ctx->pc = 0x3699B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699ACu;
        // 0x3699b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699B4u;
        goto label_3699b4;
    }
    ctx->pc = 0x3699ACu;
    {
        const bool branch_taken_0x3699ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3699B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699ACu;
        // 0x3699b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3699ac) {
            ctx->pc = 0x3699C4u;
            goto label_3699c4;
        }
    }
    ctx->pc = 0x3699B4u;
label_3699b4:
    // 0x3699b4: 0xc0da688  jal         func_369A20
label_3699b8:
    if (ctx->pc == 0x3699B8u) {
        ctx->pc = 0x3699B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699B4u;
        // 0x3699b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699BCu;
        goto label_3699bc;
    }
    ctx->pc = 0x3699B4u;
    SET_GPR_U32(ctx, 31, 0x3699BCu);
    ctx->pc = 0x3699B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3699B4u;
    // 0x3699b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369A20u, 0x3699B4u, 0x3699BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3699BCu;
label_3699bc:
    // 0x3699bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3699bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3699c0:
    // 0x3699c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3699c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3699c4:
    // 0x3699c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3699c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3699c8:
    // 0x3699c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3699c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3699cc:
    // 0x3699cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3699ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3699d0:
    // 0x3699d0: 0x3e00008  jr          $ra
label_3699d4:
    if (ctx->pc == 0x3699D4u) {
        ctx->pc = 0x3699D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699D0u;
        // 0x3699d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3699D8u;
        goto label_fallthrough_0x3699d0;
    }
    ctx->pc = 0x3699D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3699D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3699D0u;
        // 0x3699d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3699D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3699d0:
    ctx->pc = 0x3699D8u;
}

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

// Function: FUN_002d5160
// Address: 0x2d5160 - 0x2d52a8
void FUN_002d5160_0x2d5160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d5160_0x2d5160");
#endif

    switch (ctx->pc) {
        case 0x2d519cu: goto label_2d519c;
        default: break;
    }

    ctx->pc = 0x2d5160u;

    // 0x2d5160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d5160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d5164: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d5164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d5168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d516c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d516cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5170: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x2d5170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x2d5174: 0x8e02008c  lw          $v0, 0x8C($s0)
    ctx->pc = 0x2d5174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x2d5178: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D5178u;
    {
        const bool branch_taken_0x2d5178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D517Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5178u;
        // 0x2d517c: 0x938208be  lbu         $v0, 0x8BE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2238)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5178) {
            ctx->pc = 0x2D51A0u;
            goto label_2d51a0;
        }
    }
    ctx->pc = 0x2D5180u;
    // 0x2d5180: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5180u;
    {
        const bool branch_taken_0x2d5180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D5184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5180u;
        // 0x2d5184: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5180) {
            ctx->pc = 0x2D5190u;
            goto label_2d5190;
        }
    }
    ctx->pc = 0x2D5188u;
    // 0x2d5188: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D5188u;
    {
        const bool branch_taken_0x2d5188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5188u;
        // 0x2d518c: 0xaf8008a0  sw          $zero, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5188) {
            ctx->pc = 0x2D5194u;
            goto label_2d5194;
        }
    }
    ctx->pc = 0x2D5190u;
label_2d5190:
    // 0x2d5190: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d5190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
label_2d5194:
    // 0x2d5194: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x2D5194u;
    SET_GPR_U32(ctx, 31, 0x2D519Cu);
    ctx->pc = 0x2D5198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5194u;
    // 0x2d5198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x2D5194u, 0x2D519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D519Cu;
label_2d519c:
    // 0x2d519c: 0xa38208bc  sb          $v0, 0x8BC($gp)
    ctx->pc = 0x2d519cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2236), (uint8_t)GPR_U32(ctx, 2));
label_2d51a0:
    // 0x2d51a0: 0x938208bc  lbu         $v0, 0x8BC($gp)
    ctx->pc = 0x2d51a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2236)));
    // 0x2d51a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d51a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d51a8: 0x8f8308a0  lw          $v1, 0x8A0($gp)
    ctx->pc = 0x2d51a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2208)));
    // 0x2d51ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d51acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d51b0: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D51B0u;
    {
        const bool branch_taken_0x2d51b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2D51B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D51B0u;
        // 0x2d51b4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d51b0) {
            ctx->pc = 0x2D51FCu;
            goto label_2d51fc;
        }
    }
    ctx->pc = 0x2D51B8u;
    // 0x2d51b8: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x2d51b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d51bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D51BCu;
    {
        const bool branch_taken_0x2d51bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d51bc) {
            ctx->pc = 0x2D51C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D51BCu;
            // 0x2d51c0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D51D4u;
            goto label_2d51d4;
        }
    }
    ctx->pc = 0x2D51C4u;
    // 0x2d51c4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D51C4u;
    {
        const bool branch_taken_0x2d51c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D51C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D51C4u;
        // 0x2d51c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d51c4) {
            ctx->pc = 0x2D51ECu;
            goto label_2d51ec;
        }
    }
    ctx->pc = 0x2D51CCu;
    // 0x2d51cc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2D51CCu;
    {
        const bool branch_taken_0x2d51cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D51CCu;
        // 0x2d51d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d51cc) {
            ctx->pc = 0x2D529Cu;
            goto label_2d529c;
        }
    }
    ctx->pc = 0x2D51D4u;
label_2d51d4:
    // 0x2d51d4: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2D51D4u;
    {
        const bool branch_taken_0x2d51d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D51D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D51D4u;
        // 0x2d51d8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d51d4) {
            ctx->pc = 0x2D5260u;
            goto label_2d5260;
        }
    }
    ctx->pc = 0x2D51DCu;
    // 0x2d51dc: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2D51DCu;
    {
        const bool branch_taken_0x2d51dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D51E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D51DCu;
        // 0x2d51e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d51dc) {
            ctx->pc = 0x2D5294u;
            goto label_2d5294;
        }
    }
    ctx->pc = 0x2D51E4u;
    // 0x2d51e4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2D51E4u;
    {
        const bool branch_taken_0x2d51e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D51E4u;
        // 0x2d51e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d51e4) {
            ctx->pc = 0x2D529Cu;
            goto label_2d529c;
        }
    }
    ctx->pc = 0x2D51ECu;
label_2d51ec:
    // 0x2d51ec: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2d51ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x2d51f0: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x2d51f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
    // 0x2d51f4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2D51F4u;
    {
        const bool branch_taken_0x2d51f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D51F4u;
        // 0x2d51f8: 0xaf8408a0  sw          $a0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d51f4) {
            ctx->pc = 0x2D5298u;
            goto label_2d5298;
        }
    }
    ctx->pc = 0x2D51FCu;
label_2d51fc:
    // 0x2d51fc: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d51fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d5200: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5200u;
    {
        const bool branch_taken_0x2d5200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5200) {
            ctx->pc = 0x2D5214u;
            goto label_2d5214;
        }
    }
    ctx->pc = 0x2D5208u;
    // 0x2d5208: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2d5208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d520c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2D520Cu;
    {
        const bool branch_taken_0x2d520c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D520Cu;
        // 0x2d5210: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d520c) {
            ctx->pc = 0x2D5298u;
            goto label_2d5298;
        }
    }
    ctx->pc = 0x2D5214u;
label_2d5214:
    // 0x2d5214: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D5214u;
    {
        const bool branch_taken_0x2d5214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5214u;
        // 0x2d5218: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5214) {
            ctx->pc = 0x2D5244u;
            goto label_2d5244;
        }
    }
    ctx->pc = 0x2D521Cu;
    // 0x2d521c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2d521cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2d5220: 0xae030088  sw          $v1, 0x88($s0)
    ctx->pc = 0x2d5220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
    // 0x2d5224: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d5224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d5228: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d5228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d522c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d522cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d5230: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2d5230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5234: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d5234u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d5238: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d5238u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d523c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2D523Cu;
    {
        const bool branch_taken_0x2d523c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D523Cu;
        // 0x2d5240: 0xaf8408b8  sw          $a0, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d523c) {
            ctx->pc = 0x2D5298u;
            goto label_2d5298;
        }
    }
    ctx->pc = 0x2D5244u;
label_2d5244:
    // 0x2d5244: 0xae030088  sw          $v1, 0x88($s0)
    ctx->pc = 0x2d5244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 3));
    // 0x2d5248: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d5248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d524c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d524cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5250: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d5250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d5254: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d5254u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d5258: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2D5258u;
    {
        const bool branch_taken_0x2d5258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5258u;
        // 0x2d525c: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5258) {
            ctx->pc = 0x2D5298u;
            goto label_2d5298;
        }
    }
    ctx->pc = 0x2D5260u;
label_2d5260:
    // 0x2d5260: 0x8f8308dc  lw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d5260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2268)));
    // 0x2d5264: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d5264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5268: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D5268u;
    {
        const bool branch_taken_0x2d5268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5268u;
        // 0x2d526c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5268) {
            ctx->pc = 0x2D5298u;
            goto label_2d5298;
        }
    }
    ctx->pc = 0x2D5270u;
    // 0x2d5270: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D5270u;
    {
        const bool branch_taken_0x2d5270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2D5274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5270u;
        // 0x2d5274: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5270) {
            ctx->pc = 0x2D5288u;
            goto label_2d5288;
        }
    }
    ctx->pc = 0x2D5278u;
    // 0x2d5278: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2d5278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d527c: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d527cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d5280: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D5280u;
    {
        const bool branch_taken_0x2d5280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5280u;
        // 0x2d5284: 0xaf8308b8  sw          $v1, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5280) {
            ctx->pc = 0x2D5298u;
            goto label_2d5298;
        }
    }
    ctx->pc = 0x2D5288u;
label_2d5288:
    // 0x2d5288: 0xa38408be  sb          $a0, 0x8BE($gp)
    ctx->pc = 0x2d5288u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d528c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D528Cu;
    {
        const bool branch_taken_0x2d528c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D528Cu;
        // 0x2d5290: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d528c) {
            ctx->pc = 0x2D5298u;
            goto label_2d5298;
        }
    }
    ctx->pc = 0x2D5294u;
label_2d5294:
    // 0x2d5294: 0xae020088  sw          $v0, 0x88($s0)
    ctx->pc = 0x2d5294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
label_2d5298:
    // 0x2d5298: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d5298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d529c:
    // 0x2d529c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d529cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d52a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D52A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D52A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D52A0u;
        // 0x2d52a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D52A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D52A8u;
}

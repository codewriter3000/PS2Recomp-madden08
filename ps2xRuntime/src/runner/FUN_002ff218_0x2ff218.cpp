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

// Function: FUN_002ff218
// Address: 0x2ff218 - 0x2ff2e8
void FUN_002ff218_0x2ff218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff218_0x2ff218");
#endif

    switch (ctx->pc) {
        case 0x2ff218u: goto label_2ff218;
        case 0x2ff21cu: goto label_2ff21c;
        case 0x2ff220u: goto label_2ff220;
        case 0x2ff224u: goto label_2ff224;
        case 0x2ff228u: goto label_2ff228;
        case 0x2ff22cu: goto label_2ff22c;
        case 0x2ff230u: goto label_2ff230;
        case 0x2ff234u: goto label_2ff234;
        case 0x2ff238u: goto label_2ff238;
        case 0x2ff23cu: goto label_2ff23c;
        case 0x2ff240u: goto label_2ff240;
        case 0x2ff244u: goto label_2ff244;
        case 0x2ff248u: goto label_2ff248;
        case 0x2ff24cu: goto label_2ff24c;
        case 0x2ff250u: goto label_2ff250;
        case 0x2ff254u: goto label_2ff254;
        case 0x2ff258u: goto label_2ff258;
        case 0x2ff25cu: goto label_2ff25c;
        case 0x2ff260u: goto label_2ff260;
        case 0x2ff264u: goto label_2ff264;
        case 0x2ff268u: goto label_2ff268;
        case 0x2ff26cu: goto label_2ff26c;
        case 0x2ff270u: goto label_2ff270;
        case 0x2ff274u: goto label_2ff274;
        case 0x2ff278u: goto label_2ff278;
        case 0x2ff27cu: goto label_2ff27c;
        case 0x2ff280u: goto label_2ff280;
        case 0x2ff284u: goto label_2ff284;
        case 0x2ff288u: goto label_2ff288;
        case 0x2ff28cu: goto label_2ff28c;
        case 0x2ff290u: goto label_2ff290;
        case 0x2ff294u: goto label_2ff294;
        case 0x2ff298u: goto label_2ff298;
        case 0x2ff29cu: goto label_2ff29c;
        case 0x2ff2a0u: goto label_2ff2a0;
        case 0x2ff2a4u: goto label_2ff2a4;
        case 0x2ff2a8u: goto label_2ff2a8;
        case 0x2ff2acu: goto label_2ff2ac;
        case 0x2ff2b0u: goto label_2ff2b0;
        case 0x2ff2b4u: goto label_2ff2b4;
        case 0x2ff2b8u: goto label_2ff2b8;
        case 0x2ff2bcu: goto label_2ff2bc;
        case 0x2ff2c0u: goto label_2ff2c0;
        case 0x2ff2c4u: goto label_2ff2c4;
        case 0x2ff2c8u: goto label_2ff2c8;
        case 0x2ff2ccu: goto label_2ff2cc;
        case 0x2ff2d0u: goto label_2ff2d0;
        case 0x2ff2d4u: goto label_2ff2d4;
        case 0x2ff2d8u: goto label_2ff2d8;
        case 0x2ff2dcu: goto label_2ff2dc;
        case 0x2ff2e0u: goto label_2ff2e0;
        case 0x2ff2e4u: goto label_2ff2e4;
        default: break;
    }

    ctx->pc = 0x2ff218u;

label_2ff218:
    // 0x2ff218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff21c:
    // 0x2ff21c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff21cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff220:
    // 0x2ff220: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff224:
    // 0x2ff224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff228:
    // 0x2ff228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff22c:
    // 0x2ff22c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff22cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff230:
    // 0x2ff230: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff234:
    if (ctx->pc == 0x2FF234u) {
        ctx->pc = 0x2FF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF230u;
        // 0x2ff234: 0x8c910054  lw          $s1, 0x54($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF238u;
        goto label_2ff238;
    }
    ctx->pc = 0x2FF230u;
    {
        const bool branch_taken_0x2ff230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF230u;
        // 0x2ff234: 0x8c910054  lw          $s1, 0x54($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff230) {
            ctx->pc = 0x2FF2A0u;
            goto label_2ff2a0;
        }
    }
    ctx->pc = 0x2FF238u;
label_2ff238:
    // 0x2ff238: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff23c:
    // 0x2ff23c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff240:
    // 0x2ff240: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff244:
    // 0x2ff244: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff248:
    // 0x2ff248: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff248u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff24c:
    // 0x2ff24c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff250:
    // 0x2ff250: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff250u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff254:
    // 0x2ff254: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff258:
    // 0x2ff258: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff25c:
    // 0x2ff25c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff260:
    // 0x2ff260: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff264:
    // 0x2ff264: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff268:
    if (ctx->pc == 0x2FF268u) {
        ctx->pc = 0x2FF268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF264u;
        // 0x2ff268: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF26Cu;
        goto label_2ff26c;
    }
    ctx->pc = 0x2FF264u;
    {
        const bool branch_taken_0x2ff264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff264) {
            ctx->pc = 0x2FF268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF264u;
            // 0x2ff268: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF280u;
            goto label_2ff280;
        }
    }
    ctx->pc = 0x2FF26Cu;
label_2ff26c:
    // 0x2ff26c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff270:
    // 0x2ff270: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff274:
    // 0x2ff274: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff278:
    // 0x2ff278: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff27c:
    if (ctx->pc == 0x2FF27Cu) {
        ctx->pc = 0x2FF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF278u;
        // 0x2ff27c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF280u;
        goto label_2ff280;
    }
    ctx->pc = 0x2FF278u;
    {
        const bool branch_taken_0x2ff278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF278u;
        // 0x2ff27c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff278) {
            ctx->pc = 0x2FF294u;
            goto label_2ff294;
        }
    }
    ctx->pc = 0x2FF280u;
label_2ff280:
    // 0x2ff280: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff284:
    // 0x2ff284: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff288:
    // 0x2ff288: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff28c:
    // 0x2ff28c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff28cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff290:
    // 0x2ff290: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff290u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff294:
    // 0x2ff294: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff298:
    // 0x2ff298: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff29c:
    if (ctx->pc == 0x2FF29Cu) {
        ctx->pc = 0x2FF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF298u;
        // 0x2ff29c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF2A0u;
        goto label_2ff2a0;
    }
    ctx->pc = 0x2FF298u;
    {
        const bool branch_taken_0x2ff298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF298u;
        // 0x2ff29c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff298) {
            ctx->pc = 0x2FF2D4u;
            goto label_2ff2d4;
        }
    }
    ctx->pc = 0x2FF2A0u;
label_2ff2a0:
    // 0x2ff2a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff2a4:
    // 0x2ff2a4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff2a8:
    // 0x2ff2a8: 0x40f809  jalr        $v0
label_2ff2ac:
    if (ctx->pc == 0x2FF2ACu) {
        ctx->pc = 0x2FF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF2A8u;
        // 0x2ff2ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF2B0u;
        goto label_2ff2b0;
    }
    ctx->pc = 0x2FF2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF2B0u);
        ctx->pc = 0x2FF2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF2A8u;
        // 0x2ff2ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF2A8u, 0x2FF2B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF2B0u;
label_2ff2b0:
    // 0x2ff2b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff2b4:
    // 0x2ff2b4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff2b8:
    // 0x2ff2b8: 0xc0ca318  jal         func_328C60
label_2ff2bc:
    if (ctx->pc == 0x2FF2BCu) {
        ctx->pc = 0x2FF2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF2B8u;
        // 0x2ff2bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF2C0u;
        goto label_2ff2c0;
    }
    ctx->pc = 0x2FF2B8u;
    SET_GPR_U32(ctx, 31, 0x2FF2C0u);
    ctx->pc = 0x2FF2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF2B8u;
    // 0x2ff2bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF2B8u, 0x2FF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF2C0u;
label_2ff2c0:
    // 0x2ff2c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff2c4:
    // 0x2ff2c4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff2c8:
    // 0x2ff2c8: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff2cc:
    // 0x2ff2cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff2ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff2d0:
    // 0x2ff2d0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff2d4:
    // 0x2ff2d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff2d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff2d8:
    // 0x2ff2d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff2d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff2dc:
    // 0x2ff2dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff2e0:
    // 0x2ff2e0: 0x3e00008  jr          $ra
label_2ff2e4:
    if (ctx->pc == 0x2FF2E4u) {
        ctx->pc = 0x2FF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF2E0u;
        // 0x2ff2e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF2E8u;
        goto label_fallthrough_0x2ff2e0;
    }
    ctx->pc = 0x2FF2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF2E0u;
        // 0x2ff2e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff2e0:
    ctx->pc = 0x2FF2E8u;
}

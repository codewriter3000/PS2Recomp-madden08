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

// Function: FUN_0081b1e0
// Address: 0x81b1e0 - 0x81b2d0
void FUN_0081b1e0_0x81b1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081b1e0_0x81b1e0");
#endif

    switch (ctx->pc) {
        case 0x81b1e0u: goto label_81b1e0;
        case 0x81b1e4u: goto label_81b1e4;
        case 0x81b1e8u: goto label_81b1e8;
        case 0x81b1ecu: goto label_81b1ec;
        case 0x81b1f0u: goto label_81b1f0;
        case 0x81b1f4u: goto label_81b1f4;
        case 0x81b1f8u: goto label_81b1f8;
        case 0x81b1fcu: goto label_81b1fc;
        case 0x81b200u: goto label_81b200;
        case 0x81b204u: goto label_81b204;
        case 0x81b208u: goto label_81b208;
        case 0x81b20cu: goto label_81b20c;
        case 0x81b210u: goto label_81b210;
        case 0x81b214u: goto label_81b214;
        case 0x81b218u: goto label_81b218;
        case 0x81b21cu: goto label_81b21c;
        case 0x81b220u: goto label_81b220;
        case 0x81b224u: goto label_81b224;
        case 0x81b228u: goto label_81b228;
        case 0x81b22cu: goto label_81b22c;
        case 0x81b230u: goto label_81b230;
        case 0x81b234u: goto label_81b234;
        case 0x81b238u: goto label_81b238;
        case 0x81b23cu: goto label_81b23c;
        case 0x81b240u: goto label_81b240;
        case 0x81b244u: goto label_81b244;
        case 0x81b248u: goto label_81b248;
        case 0x81b24cu: goto label_81b24c;
        case 0x81b250u: goto label_81b250;
        case 0x81b254u: goto label_81b254;
        case 0x81b258u: goto label_81b258;
        case 0x81b25cu: goto label_81b25c;
        case 0x81b260u: goto label_81b260;
        case 0x81b264u: goto label_81b264;
        case 0x81b268u: goto label_81b268;
        case 0x81b26cu: goto label_81b26c;
        case 0x81b270u: goto label_81b270;
        case 0x81b274u: goto label_81b274;
        case 0x81b278u: goto label_81b278;
        case 0x81b27cu: goto label_81b27c;
        case 0x81b280u: goto label_81b280;
        case 0x81b284u: goto label_81b284;
        case 0x81b288u: goto label_81b288;
        case 0x81b28cu: goto label_81b28c;
        case 0x81b290u: goto label_81b290;
        case 0x81b294u: goto label_81b294;
        case 0x81b298u: goto label_81b298;
        case 0x81b29cu: goto label_81b29c;
        case 0x81b2a0u: goto label_81b2a0;
        case 0x81b2a4u: goto label_81b2a4;
        case 0x81b2a8u: goto label_81b2a8;
        case 0x81b2acu: goto label_81b2ac;
        case 0x81b2b0u: goto label_81b2b0;
        case 0x81b2b4u: goto label_81b2b4;
        case 0x81b2b8u: goto label_81b2b8;
        case 0x81b2bcu: goto label_81b2bc;
        case 0x81b2c0u: goto label_81b2c0;
        case 0x81b2c4u: goto label_81b2c4;
        case 0x81b2c8u: goto label_81b2c8;
        case 0x81b2ccu: goto label_81b2cc;
        default: break;
    }

    ctx->pc = 0x81b1e0u;

label_81b1e0:
    // 0x81b1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x81b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_81b1e4:
    // 0x81b1e4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_81b1e8:
    // 0x81b1e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81b1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_81b1ec:
    // 0x81b1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x81b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_81b1f0:
    // 0x81b1f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x81b1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_81b1f4:
    // 0x81b1f4: 0x2450e4b8  addiu       $s0, $v0, -0x1B48
    ctx->pc = 0x81b1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960312));
label_81b1f8:
    // 0x81b1f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81b1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_81b1fc:
    // 0x81b1fc: 0x8e04009c  lw          $a0, 0x9C($s0)
    ctx->pc = 0x81b1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_81b200:
    // 0x81b200: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
label_81b204:
    if (ctx->pc == 0x81B204u) {
        ctx->pc = 0x81B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B200u;
        // 0x81b204: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B208u;
        goto label_81b208;
    }
    ctx->pc = 0x81B200u;
    {
        const bool branch_taken_0x81b200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x81B204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B200u;
        // 0x81b204: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b200) {
            ctx->pc = 0x81B228u;
            goto label_81b228;
        }
    }
    ctx->pc = 0x81B208u;
label_81b208:
    // 0x81b208: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_81b20c:
    if (ctx->pc == 0x81B20Cu) {
        ctx->pc = 0x81B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B208u;
        // 0x81b20c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B210u;
        goto label_81b210;
    }
    ctx->pc = 0x81B208u;
    {
        const bool branch_taken_0x81b208 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B208u;
        // 0x81b20c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b208) {
            ctx->pc = 0x81B258u;
            goto label_81b258;
        }
    }
    ctx->pc = 0x81B210u;
label_81b210:
    // 0x81b210: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
label_81b214:
    if (ctx->pc == 0x81B214u) {
        ctx->pc = 0x81B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B210u;
        // 0x81b214: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B218u;
        goto label_81b218;
    }
    ctx->pc = 0x81B210u;
    {
        const bool branch_taken_0x81b210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x81B214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B210u;
        // 0x81b214: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b210) {
            ctx->pc = 0x81B238u;
            goto label_81b238;
        }
    }
    ctx->pc = 0x81B218u;
label_81b218:
    // 0x81b218: 0x5082000b  beql        $a0, $v0, . + 4 + (0xB << 2)
label_81b21c:
    if (ctx->pc == 0x81B21Cu) {
        ctx->pc = 0x81B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B218u;
        // 0x81b21c: 0x8e0200c0  lw          $v0, 0xC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B220u;
        goto label_81b220;
    }
    ctx->pc = 0x81B218u;
    {
        const bool branch_taken_0x81b218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x81b218) {
            ctx->pc = 0x81B21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B218u;
            // 0x81b21c: 0x8e0200c0  lw          $v0, 0xC0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B248u;
            goto label_81b248;
        }
    }
    ctx->pc = 0x81B220u;
label_81b220:
    // 0x81b220: 0x1000000e  b           . + 4 + (0xE << 2)
label_81b224:
    if (ctx->pc == 0x81B224u) {
        ctx->pc = 0x81B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B220u;
        // 0x81b224: 0x2630e4b8  addiu       $s0, $s1, -0x1B48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B228u;
        goto label_81b228;
    }
    ctx->pc = 0x81B220u;
    {
        const bool branch_taken_0x81b220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B220u;
        // 0x81b224: 0x2630e4b8  addiu       $s0, $s1, -0x1B48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b220) {
            ctx->pc = 0x81B25Cu;
            goto label_81b25c;
        }
    }
    ctx->pc = 0x81B228u;
label_81b228:
    // 0x81b228: 0xc206b60  jal         func_81AD80
label_81b22c:
    if (ctx->pc == 0x81B22Cu) {
        ctx->pc = 0x81B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B228u;
        // 0x81b22c: 0x2630e4b8  addiu       $s0, $s1, -0x1B48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B230u;
        goto label_81b230;
    }
    ctx->pc = 0x81B228u;
    SET_GPR_U32(ctx, 31, 0x81B230u);
    ctx->pc = 0x81B22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B228u;
    // 0x81b22c: 0x2630e4b8  addiu       $s0, $s1, -0x1B48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AD80u, 0x81B228u, 0x81B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B230u;
label_81b230:
    // 0x81b230: 0x1000000b  b           . + 4 + (0xB << 2)
label_81b234:
    if (ctx->pc == 0x81B234u) {
        ctx->pc = 0x81B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B230u;
        // 0x81b234: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B238u;
        goto label_81b238;
    }
    ctx->pc = 0x81B230u;
    {
        const bool branch_taken_0x81b230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B230u;
        // 0x81b234: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b230) {
            ctx->pc = 0x81B260u;
            goto label_81b260;
        }
    }
    ctx->pc = 0x81B238u;
label_81b238:
    // 0x81b238: 0xc206bcc  jal         func_81AF30
label_81b23c:
    if (ctx->pc == 0x81B23Cu) {
        ctx->pc = 0x81B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B238u;
        // 0x81b23c: 0x2630e4b8  addiu       $s0, $s1, -0x1B48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B240u;
        goto label_81b240;
    }
    ctx->pc = 0x81B238u;
    SET_GPR_U32(ctx, 31, 0x81B240u);
    ctx->pc = 0x81B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B238u;
    // 0x81b23c: 0x2630e4b8  addiu       $s0, $s1, -0x1B48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AF30u, 0x81B238u, 0x81B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B240u;
label_81b240:
    // 0x81b240: 0x10000007  b           . + 4 + (0x7 << 2)
label_81b244:
    if (ctx->pc == 0x81B244u) {
        ctx->pc = 0x81B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B240u;
        // 0x81b244: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B248u;
        goto label_81b248;
    }
    ctx->pc = 0x81B240u;
    {
        const bool branch_taken_0x81b240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B240u;
        // 0x81b244: 0x8e02009c  lw          $v0, 0x9C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b240) {
            ctx->pc = 0x81B260u;
            goto label_81b260;
        }
    }
    ctx->pc = 0x81B248u;
label_81b248:
    // 0x81b248: 0x40f809  jalr        $v0
label_81b24c:
    if (ctx->pc == 0x81B24Cu) {
        ctx->pc = 0x81B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B248u;
        // 0x81b24c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B250u;
        goto label_81b250;
    }
    ctx->pc = 0x81B248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x81B250u);
        ctx->pc = 0x81B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B248u;
        // 0x81b24c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B248u, 0x81B250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81B250u;
label_81b250:
    // 0x81b250: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_81b254:
    if (ctx->pc == 0x81B254u) {
        ctx->pc = 0x81B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B250u;
        // 0x81b254: 0xae00009c  sw          $zero, 0x9C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B258u;
        goto label_81b258;
    }
    ctx->pc = 0x81B250u;
    {
        const bool branch_taken_0x81b250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81b250) {
            ctx->pc = 0x81B254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B250u;
            // 0x81b254: 0xae00009c  sw          $zero, 0x9C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B258u;
            goto label_81b258;
        }
    }
    ctx->pc = 0x81B258u;
label_81b258:
    // 0x81b258: 0x2630e4b8  addiu       $s0, $s1, -0x1B48
    ctx->pc = 0x81b258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960312));
label_81b25c:
    // 0x81b25c: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x81b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_81b260:
    // 0x81b260: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_81b264:
    if (ctx->pc == 0x81B264u) {
        ctx->pc = 0x81B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B260u;
        // 0x81b264: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B268u;
        goto label_81b268;
    }
    ctx->pc = 0x81B260u;
    {
        const bool branch_taken_0x81b260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81b260) {
            ctx->pc = 0x81B264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B260u;
            // 0x81b264: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B2C0u;
            goto label_81b2c0;
        }
    }
    ctx->pc = 0x81B268u;
label_81b268:
    // 0x81b268: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x81b268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
label_81b26c:
    // 0x81b26c: 0x40f809  jalr        $v0
label_81b270:
    if (ctx->pc == 0x81B270u) {
        ctx->pc = 0x81B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B26Cu;
        // 0x81b270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B274u;
        goto label_81b274;
    }
    ctx->pc = 0x81B26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x81B274u);
        ctx->pc = 0x81B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B26Cu;
        // 0x81b270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B26Cu, 0x81B274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81B274u;
label_81b274:
    // 0x81b274: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_81b278:
    if (ctx->pc == 0x81B278u) {
        ctx->pc = 0x81B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B274u;
        // 0x81b278: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B27Cu;
        goto label_81b27c;
    }
    ctx->pc = 0x81B274u;
    {
        const bool branch_taken_0x81b274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B274u;
        // 0x81b278: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b274) {
            ctx->pc = 0x81B280u;
            goto label_81b280;
        }
    }
    ctx->pc = 0x81B27Cu;
label_81b27c:
    // 0x81b27c: 0xae02009c  sw          $v0, 0x9C($s0)
    ctx->pc = 0x81b27cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
label_81b280:
    // 0x81b280: 0x8e02009c  lw          $v0, 0x9C($s0)
    ctx->pc = 0x81b280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 156)));
label_81b284:
    // 0x81b284: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_81b288:
    if (ctx->pc == 0x81B288u) {
        ctx->pc = 0x81B288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B284u;
        // 0x81b288: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B28Cu;
        goto label_81b28c;
    }
    ctx->pc = 0x81B284u;
    {
        const bool branch_taken_0x81b284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81b284) {
            ctx->pc = 0x81B288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B284u;
            // 0x81b288: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B2C0u;
            goto label_81b2c0;
        }
    }
    ctx->pc = 0x81B28Cu;
label_81b28c:
    // 0x81b28c: 0x8e0200b4  lw          $v0, 0xB4($s0)
    ctx->pc = 0x81b28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_81b290:
    // 0x81b290: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x81b290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_81b294:
    // 0x81b294: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x81b294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_81b298:
    // 0x81b298: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x81b298u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_81b29c:
    // 0x81b29c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_81b2a0:
    if (ctx->pc == 0x81B2A0u) {
        ctx->pc = 0x81B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B29Cu;
        // 0x81b2a0: 0xae0200b4  sw          $v0, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B2A4u;
        goto label_81b2a4;
    }
    ctx->pc = 0x81B29Cu;
    {
        const bool branch_taken_0x81b29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B29Cu;
        // 0x81b2a0: 0xae0200b4  sw          $v0, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b29c) {
            ctx->pc = 0x81B2B4u;
            goto label_81b2b4;
        }
    }
    ctx->pc = 0x81B2A4u;
label_81b2a4:
    // 0x81b2a4: 0xc206b40  jal         func_81AD00
label_81b2a8:
    if (ctx->pc == 0x81B2A8u) {
        ctx->pc = 0x81B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B2A4u;
        // 0x81b2a8: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B2ACu;
        goto label_81b2ac;
    }
    ctx->pc = 0x81B2A4u;
    SET_GPR_U32(ctx, 31, 0x81B2ACu);
    ctx->pc = 0x81B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B2A4u;
    // 0x81b2a8: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AD00u, 0x81B2A4u, 0x81B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B2ACu;
label_81b2ac:
    // 0x81b2ac: 0x10000004  b           . + 4 + (0x4 << 2)
label_81b2b0:
    if (ctx->pc == 0x81B2B0u) {
        ctx->pc = 0x81B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B2ACu;
        // 0x81b2b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B2B4u;
        goto label_81b2b4;
    }
    ctx->pc = 0x81B2ACu;
    {
        const bool branch_taken_0x81b2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B2ACu;
        // 0x81b2b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b2ac) {
            ctx->pc = 0x81B2C0u;
            goto label_81b2c0;
        }
    }
    ctx->pc = 0x81B2B4u;
label_81b2b4:
    // 0x81b2b4: 0xc206bac  jal         func_81AEB0
label_81b2b8:
    if (ctx->pc == 0x81B2B8u) {
        ctx->pc = 0x81B2BCu;
        goto label_81b2bc;
    }
    ctx->pc = 0x81B2B4u;
    SET_GPR_U32(ctx, 31, 0x81B2BCu);
    ctx->pc = 0x81AEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AEB0u, 0x81B2B4u, 0x81B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B2BCu;
label_81b2bc:
    // 0x81b2bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81b2bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_81b2c0:
    // 0x81b2c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x81b2c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_81b2c4:
    // 0x81b2c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81b2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_81b2c8:
    // 0x81b2c8: 0x3e00008  jr          $ra
label_81b2cc:
    if (ctx->pc == 0x81B2CCu) {
        ctx->pc = 0x81B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B2C8u;
        // 0x81b2cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81B2D0u;
        goto label_fallthrough_0x81b2c8;
    }
    ctx->pc = 0x81B2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B2C8u;
        // 0x81b2cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x81b2c8:
    ctx->pc = 0x81B2D0u;
}

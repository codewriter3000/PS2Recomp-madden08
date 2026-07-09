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

// Function: FUN_0058a1c8
// Address: 0x58a1c8 - 0x58a310
void FUN_0058a1c8_0x58a1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058a1c8_0x58a1c8");
#endif

    switch (ctx->pc) {
        case 0x58a1c8u: goto label_58a1c8;
        case 0x58a1ccu: goto label_58a1cc;
        case 0x58a1d0u: goto label_58a1d0;
        case 0x58a1d4u: goto label_58a1d4;
        case 0x58a1d8u: goto label_58a1d8;
        case 0x58a1dcu: goto label_58a1dc;
        case 0x58a1e0u: goto label_58a1e0;
        case 0x58a1e4u: goto label_58a1e4;
        case 0x58a1e8u: goto label_58a1e8;
        case 0x58a1ecu: goto label_58a1ec;
        case 0x58a1f0u: goto label_58a1f0;
        case 0x58a1f4u: goto label_58a1f4;
        case 0x58a1f8u: goto label_58a1f8;
        case 0x58a1fcu: goto label_58a1fc;
        case 0x58a200u: goto label_58a200;
        case 0x58a204u: goto label_58a204;
        case 0x58a208u: goto label_58a208;
        case 0x58a20cu: goto label_58a20c;
        case 0x58a210u: goto label_58a210;
        case 0x58a214u: goto label_58a214;
        case 0x58a218u: goto label_58a218;
        case 0x58a21cu: goto label_58a21c;
        case 0x58a220u: goto label_58a220;
        case 0x58a224u: goto label_58a224;
        case 0x58a228u: goto label_58a228;
        case 0x58a22cu: goto label_58a22c;
        case 0x58a230u: goto label_58a230;
        case 0x58a234u: goto label_58a234;
        case 0x58a238u: goto label_58a238;
        case 0x58a23cu: goto label_58a23c;
        case 0x58a240u: goto label_58a240;
        case 0x58a244u: goto label_58a244;
        case 0x58a248u: goto label_58a248;
        case 0x58a24cu: goto label_58a24c;
        case 0x58a250u: goto label_58a250;
        case 0x58a254u: goto label_58a254;
        case 0x58a258u: goto label_58a258;
        case 0x58a25cu: goto label_58a25c;
        case 0x58a260u: goto label_58a260;
        case 0x58a264u: goto label_58a264;
        case 0x58a268u: goto label_58a268;
        case 0x58a26cu: goto label_58a26c;
        case 0x58a270u: goto label_58a270;
        case 0x58a274u: goto label_58a274;
        case 0x58a278u: goto label_58a278;
        case 0x58a27cu: goto label_58a27c;
        case 0x58a280u: goto label_58a280;
        case 0x58a284u: goto label_58a284;
        case 0x58a288u: goto label_58a288;
        case 0x58a28cu: goto label_58a28c;
        case 0x58a290u: goto label_58a290;
        case 0x58a294u: goto label_58a294;
        case 0x58a298u: goto label_58a298;
        case 0x58a29cu: goto label_58a29c;
        case 0x58a2a0u: goto label_58a2a0;
        case 0x58a2a4u: goto label_58a2a4;
        case 0x58a2a8u: goto label_58a2a8;
        case 0x58a2acu: goto label_58a2ac;
        case 0x58a2b0u: goto label_58a2b0;
        case 0x58a2b4u: goto label_58a2b4;
        case 0x58a2b8u: goto label_58a2b8;
        case 0x58a2bcu: goto label_58a2bc;
        case 0x58a2c0u: goto label_58a2c0;
        case 0x58a2c4u: goto label_58a2c4;
        case 0x58a2c8u: goto label_58a2c8;
        case 0x58a2ccu: goto label_58a2cc;
        case 0x58a2d0u: goto label_58a2d0;
        case 0x58a2d4u: goto label_58a2d4;
        case 0x58a2d8u: goto label_58a2d8;
        case 0x58a2dcu: goto label_58a2dc;
        case 0x58a2e0u: goto label_58a2e0;
        case 0x58a2e4u: goto label_58a2e4;
        case 0x58a2e8u: goto label_58a2e8;
        case 0x58a2ecu: goto label_58a2ec;
        case 0x58a2f0u: goto label_58a2f0;
        case 0x58a2f4u: goto label_58a2f4;
        case 0x58a2f8u: goto label_58a2f8;
        case 0x58a2fcu: goto label_58a2fc;
        case 0x58a300u: goto label_58a300;
        case 0x58a304u: goto label_58a304;
        case 0x58a308u: goto label_58a308;
        case 0x58a30cu: goto label_58a30c;
        default: break;
    }

    ctx->pc = 0x58a1c8u;

label_58a1c8:
    // 0x58a1c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x58a1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_58a1cc:
    // 0x58a1cc: 0x8f8295bc  lw          $v0, -0x6A44($gp)
    ctx->pc = 0x58a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
label_58a1d0:
    // 0x58a1d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x58a1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_58a1d4:
    // 0x58a1d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x58a1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_58a1d8:
    // 0x58a1d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58a1d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_58a1dc:
    // 0x58a1dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x58a1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_58a1e0:
    // 0x58a1e0: 0x3c130094  lui         $s3, 0x94
    ctx->pc = 0x58a1e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
label_58a1e4:
    // 0x58a1e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x58a1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_58a1e8:
    // 0x58a1e8: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x58a1e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
label_58a1ec:
    // 0x58a1ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x58a1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_58a1f0:
    // 0x58a1f0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_58a1f4:
    if (ctx->pc == 0x58A1F4u) {
        ctx->pc = 0x58A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A1F0u;
        // 0x58a1f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A1F8u;
        goto label_58a1f8;
    }
    ctx->pc = 0x58A1F0u;
    {
        const bool branch_taken_0x58a1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A1F0u;
        // 0x58a1f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a1f0) {
            ctx->pc = 0x58A268u;
            goto label_58a268;
        }
    }
    ctx->pc = 0x58A1F8u;
label_58a1f8:
    // 0x58a1f8: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x58a1f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
label_58a1fc:
    // 0x58a1fc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_58a200:
    if (ctx->pc == 0x58A200u) {
        ctx->pc = 0x58A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A1FCu;
        // 0x58a200: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A204u;
        goto label_58a204;
    }
    ctx->pc = 0x58A1FCu;
    {
        const bool branch_taken_0x58a1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A1FCu;
        // 0x58a200: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a1fc) {
            ctx->pc = 0x58A254u;
            goto label_58a254;
        }
    }
    ctx->pc = 0x58A204u;
label_58a204:
    // 0x58a204: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x58a204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
label_58a208:
    // 0x58a208: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x58a208u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_58a20c:
    // 0x58a20c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x58a20cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_58a210:
    // 0x58a210: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x58a210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_58a214:
    // 0x58a214: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x58a214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_58a218:
    // 0x58a218: 0xc1633fc  jal         func_58CFF0
label_58a21c:
    if (ctx->pc == 0x58A21Cu) {
        ctx->pc = 0x58A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A218u;
        // 0x58a21c: 0x8c440f18  lw          $a0, 0xF18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A220u;
        goto label_58a220;
    }
    ctx->pc = 0x58A218u;
    SET_GPR_U32(ctx, 31, 0x58A220u);
    ctx->pc = 0x58A21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A218u;
    // 0x58a21c: 0x8c440f18  lw          $a0, 0xF18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CFF0u, 0x58A218u, 0x58A220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A220u;
label_58a220:
    // 0x58a220: 0x8f8295bc  lw          $v0, -0x6A44($gp)
    ctx->pc = 0x58a220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
label_58a224:
    // 0x58a224: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58a224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_58a228:
    // 0x58a228: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x58a228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_58a22c:
    // 0x58a22c: 0xc1f35e4  jal         func_7CD790
label_58a230:
    if (ctx->pc == 0x58A230u) {
        ctx->pc = 0x58A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A22Cu;
        // 0x58a230: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A234u;
        goto label_58a234;
    }
    ctx->pc = 0x58A22Cu;
    SET_GPR_U32(ctx, 31, 0x58A234u);
    ctx->pc = 0x58A230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A22Cu;
    // 0x58a230: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x58A22Cu, 0x58A234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A234u;
label_58a234:
    // 0x58a234: 0x8f8295bc  lw          $v0, -0x6A44($gp)
    ctx->pc = 0x58a234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
label_58a238:
    // 0x58a238: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x58a238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_58a23c:
    // 0x58a23c: 0xc1fd478  jal         func_7F51E0
label_58a240:
    if (ctx->pc == 0x58A240u) {
        ctx->pc = 0x58A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A23Cu;
        // 0x58a240: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A244u;
        goto label_58a244;
    }
    ctx->pc = 0x58A23Cu;
    SET_GPR_U32(ctx, 31, 0x58A244u);
    ctx->pc = 0x58A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A23Cu;
    // 0x58a240: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x58A23Cu, 0x58A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A244u;
label_58a244:
    // 0x58a244: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x58a244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
label_58a248:
    // 0x58a248: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x58a248u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_58a24c:
    // 0x58a24c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_58a250:
    if (ctx->pc == 0x58A250u) {
        ctx->pc = 0x58A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A24Cu;
        // 0x58a250: 0x8f8395bc  lw          $v1, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A254u;
        goto label_58a254;
    }
    ctx->pc = 0x58A24Cu;
    {
        const bool branch_taken_0x58a24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A24Cu;
        // 0x58a250: 0x8f8395bc  lw          $v1, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a24c) {
            ctx->pc = 0x58A208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58a208;
        }
    }
    ctx->pc = 0x58A254u;
label_58a254:
    // 0x58a254: 0xc1fd496  jal         func_7F5258
label_58a258:
    if (ctx->pc == 0x58A258u) {
        ctx->pc = 0x58A25Cu;
        goto label_58a25c;
    }
    ctx->pc = 0x58A254u;
    SET_GPR_U32(ctx, 31, 0x58A25Cu);
    ctx->pc = 0x7F5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5258u, 0x58A254u, 0x58A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A25Cu;
label_58a25c:
    // 0x58a25c: 0xc1f1cd8  jal         func_7C7360
label_58a260:
    if (ctx->pc == 0x58A260u) {
        ctx->pc = 0x58A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A25Cu;
        // 0x58a260: 0x8f8495bc  lw          $a0, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A264u;
        goto label_58a264;
    }
    ctx->pc = 0x58A25Cu;
    SET_GPR_U32(ctx, 31, 0x58A264u);
    ctx->pc = 0x58A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A25Cu;
    // 0x58a260: 0x8f8495bc  lw          $a0, -0x6A44($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x58A25Cu, 0x58A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A264u;
label_58a264:
    // 0x58a264: 0xaf8095bc  sw          $zero, -0x6A44($gp)
    ctx->pc = 0x58a264u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940092), GPR_U32(ctx, 0));
label_58a268:
    // 0x58a268: 0xc1c26f6  jal         func_709BD8
label_58a26c:
    if (ctx->pc == 0x58A26Cu) {
        ctx->pc = 0x58A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A268u;
        // 0x58a26c: 0x26648530  addiu       $a0, $s3, -0x7AD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A270u;
        goto label_58a270;
    }
    ctx->pc = 0x58A268u;
    SET_GPR_U32(ctx, 31, 0x58A270u);
    ctx->pc = 0x58A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A268u;
    // 0x58a26c: 0x26648530  addiu       $a0, $s3, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x58A268u, 0x58A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A270u;
label_58a270:
    // 0x58a270: 0xc162a70  jal         func_58A9C0
label_58a274:
    if (ctx->pc == 0x58A274u) {
        ctx->pc = 0x58A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A270u;
        // 0x58a274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A278u;
        goto label_58a278;
    }
    ctx->pc = 0x58A270u;
    SET_GPR_U32(ctx, 31, 0x58A278u);
    ctx->pc = 0x58A274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A270u;
    // 0x58a274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A9C0u, 0x58A270u, 0x58A278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A278u;
label_58a278:
    // 0x58a278: 0xc1dc0ae  jal         func_7702B8
label_58a27c:
    if (ctx->pc == 0x58A27Cu) {
        ctx->pc = 0x58A280u;
        goto label_58a280;
    }
    ctx->pc = 0x58A278u;
    SET_GPR_U32(ctx, 31, 0x58A280u);
    ctx->pc = 0x7702B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7702B8u, 0x58A278u, 0x58A280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A280u;
label_58a280:
    // 0x58a280: 0xc123b96  jal         func_48EE58
label_58a284:
    if (ctx->pc == 0x58A284u) {
        ctx->pc = 0x58A288u;
        goto label_58a288;
    }
    ctx->pc = 0x58A280u;
    SET_GPR_U32(ctx, 31, 0x58A288u);
    ctx->pc = 0x48EE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EE58u, 0x58A280u, 0x58A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A288u;
label_58a288:
    // 0x58a288: 0xc1c2648  jal         func_709920
label_58a28c:
    if (ctx->pc == 0x58A28Cu) {
        ctx->pc = 0x58A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A288u;
        // 0x58a28c: 0x268484e0  addiu       $a0, $s4, -0x7B20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294935776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A290u;
        goto label_58a290;
    }
    ctx->pc = 0x58A288u;
    SET_GPR_U32(ctx, 31, 0x58A290u);
    ctx->pc = 0x58A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A288u;
    // 0x58a28c: 0x268484e0  addiu       $a0, $s4, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x58A288u, 0x58A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A290u;
label_58a290:
    // 0x58a290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58a290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_58a294:
    // 0x58a294: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x58a294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_58a298:
    // 0x58a298: 0xc1f5fd4  jal         func_7D7F50
label_58a29c:
    if (ctx->pc == 0x58A29Cu) {
        ctx->pc = 0x58A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A298u;
        // 0x58a29c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A2A0u;
        goto label_58a2a0;
    }
    ctx->pc = 0x58A298u;
    SET_GPR_U32(ctx, 31, 0x58A2A0u);
    ctx->pc = 0x58A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A298u;
    // 0x58a29c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58A298u, 0x58A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A2A0u;
label_58a2a0:
    // 0x58a2a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58a2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58a2a4:
    // 0x58a2a4: 0xc1f5fd4  jal         func_7D7F50
label_58a2a8:
    if (ctx->pc == 0x58A2A8u) {
        ctx->pc = 0x58A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2A4u;
        // 0x58a2a8: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A2ACu;
        goto label_58a2ac;
    }
    ctx->pc = 0x58A2A4u;
    SET_GPR_U32(ctx, 31, 0x58A2ACu);
    ctx->pc = 0x58A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A2A4u;
    // 0x58a2a8: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58A2A4u, 0x58A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A2ACu;
label_58a2ac:
    // 0x58a2ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58a2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58a2b0:
    // 0x58a2b0: 0xc1f5fd4  jal         func_7D7F50
label_58a2b4:
    if (ctx->pc == 0x58A2B4u) {
        ctx->pc = 0x58A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2B0u;
        // 0x58a2b4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A2B8u;
        goto label_58a2b8;
    }
    ctx->pc = 0x58A2B0u;
    SET_GPR_U32(ctx, 31, 0x58A2B8u);
    ctx->pc = 0x58A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A2B0u;
    // 0x58a2b4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58A2B0u, 0x58A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A2B8u;
label_58a2b8:
    // 0x58a2b8: 0xc162a08  jal         func_58A820
label_58a2bc:
    if (ctx->pc == 0x58A2BCu) {
        ctx->pc = 0x58A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2B8u;
        // 0x58a2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A2C0u;
        goto label_58a2c0;
    }
    ctx->pc = 0x58A2B8u;
    SET_GPR_U32(ctx, 31, 0x58A2C0u);
    ctx->pc = 0x58A2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A2B8u;
    // 0x58a2bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A820u, 0x58A2B8u, 0x58A2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A2C0u;
label_58a2c0:
    // 0x58a2c0: 0x8f8695d8  lw          $a2, -0x6A28($gp)
    ctx->pc = 0x58a2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940120)));
label_58a2c4:
    // 0x58a2c4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_58a2c8:
    if (ctx->pc == 0x58A2C8u) {
        ctx->pc = 0x58A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2C4u;
        // 0x58a2c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A2CCu;
        goto label_58a2cc;
    }
    ctx->pc = 0x58A2C4u;
    {
        const bool branch_taken_0x58a2c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2C4u;
        // 0x58a2c8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a2c4) {
            ctx->pc = 0x58A2E4u;
            goto label_58a2e4;
        }
    }
    ctx->pc = 0x58A2CCu;
label_58a2cc:
    // 0x58a2cc: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x58a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_58a2d0:
    // 0x58a2d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x58a2d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_58a2d4:
    // 0x58a2d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x58a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_58a2d8:
    // 0x58a2d8: 0x60f809  jalr        $v1
label_58a2dc:
    if (ctx->pc == 0x58A2DCu) {
        ctx->pc = 0x58A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2D8u;
        // 0x58a2dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A2E0u;
        goto label_58a2e0;
    }
    ctx->pc = 0x58A2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x58A2E0u);
        ctx->pc = 0x58A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2D8u;
        // 0x58a2dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A2D8u, 0x58A2E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x58A2E0u;
label_58a2e0:
    // 0x58a2e0: 0xaf8095d8  sw          $zero, -0x6A28($gp)
    ctx->pc = 0x58a2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940120), GPR_U32(ctx, 0));
label_58a2e4:
    // 0x58a2e4: 0xc1fdada  jal         func_7F6B68
label_58a2e8:
    if (ctx->pc == 0x58A2E8u) {
        ctx->pc = 0x58A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A2E4u;
        // 0x58a2e8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A2ECu;
        goto label_58a2ec;
    }
    ctx->pc = 0x58A2E4u;
    SET_GPR_U32(ctx, 31, 0x58A2ECu);
    ctx->pc = 0x58A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A2E4u;
    // 0x58a2e8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6B68u, 0x58A2E4u, 0x58A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A2ECu;
label_58a2ec:
    // 0x58a2ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x58a2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_58a2f0:
    // 0x58a2f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58a2f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_58a2f4:
    // 0x58a2f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x58a2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_58a2f8:
    // 0x58a2f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x58a2f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_58a2fc:
    // 0x58a2fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x58a2fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_58a300:
    // 0x58a300: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x58a300u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58a304:
    // 0x58a304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58a308:
    // 0x58a308: 0x3e00008  jr          $ra
label_58a30c:
    if (ctx->pc == 0x58A30Cu) {
        ctx->pc = 0x58A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A308u;
        // 0x58a30c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A310u;
        goto label_fallthrough_0x58a308;
    }
    ctx->pc = 0x58A308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A308u;
        // 0x58a30c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x58a308:
    ctx->pc = 0x58A310u;
}

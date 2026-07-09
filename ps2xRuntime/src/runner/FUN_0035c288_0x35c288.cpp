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

// Function: FUN_0035c288
// Address: 0x35c288 - 0x35c358
void FUN_0035c288_0x35c288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035c288_0x35c288");
#endif

    switch (ctx->pc) {
        case 0x35c288u: goto label_35c288;
        case 0x35c28cu: goto label_35c28c;
        case 0x35c290u: goto label_35c290;
        case 0x35c294u: goto label_35c294;
        case 0x35c298u: goto label_35c298;
        case 0x35c29cu: goto label_35c29c;
        case 0x35c2a0u: goto label_35c2a0;
        case 0x35c2a4u: goto label_35c2a4;
        case 0x35c2a8u: goto label_35c2a8;
        case 0x35c2acu: goto label_35c2ac;
        case 0x35c2b0u: goto label_35c2b0;
        case 0x35c2b4u: goto label_35c2b4;
        case 0x35c2b8u: goto label_35c2b8;
        case 0x35c2bcu: goto label_35c2bc;
        case 0x35c2c0u: goto label_35c2c0;
        case 0x35c2c4u: goto label_35c2c4;
        case 0x35c2c8u: goto label_35c2c8;
        case 0x35c2ccu: goto label_35c2cc;
        case 0x35c2d0u: goto label_35c2d0;
        case 0x35c2d4u: goto label_35c2d4;
        case 0x35c2d8u: goto label_35c2d8;
        case 0x35c2dcu: goto label_35c2dc;
        case 0x35c2e0u: goto label_35c2e0;
        case 0x35c2e4u: goto label_35c2e4;
        case 0x35c2e8u: goto label_35c2e8;
        case 0x35c2ecu: goto label_35c2ec;
        case 0x35c2f0u: goto label_35c2f0;
        case 0x35c2f4u: goto label_35c2f4;
        case 0x35c2f8u: goto label_35c2f8;
        case 0x35c2fcu: goto label_35c2fc;
        case 0x35c300u: goto label_35c300;
        case 0x35c304u: goto label_35c304;
        case 0x35c308u: goto label_35c308;
        case 0x35c30cu: goto label_35c30c;
        case 0x35c310u: goto label_35c310;
        case 0x35c314u: goto label_35c314;
        case 0x35c318u: goto label_35c318;
        case 0x35c31cu: goto label_35c31c;
        case 0x35c320u: goto label_35c320;
        case 0x35c324u: goto label_35c324;
        case 0x35c328u: goto label_35c328;
        case 0x35c32cu: goto label_35c32c;
        case 0x35c330u: goto label_35c330;
        case 0x35c334u: goto label_35c334;
        case 0x35c338u: goto label_35c338;
        case 0x35c33cu: goto label_35c33c;
        case 0x35c340u: goto label_35c340;
        case 0x35c344u: goto label_35c344;
        case 0x35c348u: goto label_35c348;
        case 0x35c34cu: goto label_35c34c;
        case 0x35c350u: goto label_35c350;
        case 0x35c354u: goto label_35c354;
        default: break;
    }

    ctx->pc = 0x35c288u;

label_35c288:
    // 0x35c288: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35c288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35c28c:
    // 0x35c28c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35c28cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35c290:
    // 0x35c290: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35c290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35c294:
    // 0x35c294: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35c294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35c298:
    // 0x35c298: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35c298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35c29c:
    // 0x35c29c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35c29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35c2a0:
    // 0x35c2a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35c2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35c2a4:
    // 0x35c2a4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_35c2a8:
    // 0x35c2a8: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35c2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35c2ac:
    // 0x35c2ac: 0xc1171d0  jal         func_45C740
label_35c2b0:
    if (ctx->pc == 0x35C2B0u) {
        ctx->pc = 0x35C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C2ACu;
        // 0x35c2b0: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C2B4u;
        goto label_35c2b4;
    }
    ctx->pc = 0x35C2ACu;
    SET_GPR_U32(ctx, 31, 0x35C2B4u);
    ctx->pc = 0x35C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C2ACu;
    // 0x35c2b0: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C740u, 0x35C2ACu, 0x35C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C2B4u;
label_35c2b4:
    // 0x35c2b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x35c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35c2b8:
    // 0x35c2b8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35c2b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35c2bc:
    // 0x35c2bc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x35c2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35c2c0:
    // 0x35c2c0: 0xa0f809  jalr        $a1
label_35c2c4:
    if (ctx->pc == 0x35C2C4u) {
        ctx->pc = 0x35C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C2C0u;
        // 0x35c2c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C2C8u;
        goto label_35c2c8;
    }
    ctx->pc = 0x35C2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35C2C8u);
        ctx->pc = 0x35C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C2C0u;
        // 0x35c2c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C2C0u, 0x35C2C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35C2C8u;
label_35c2c8:
    // 0x35c2c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x35c2c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35c2cc:
    // 0x35c2cc: 0x8f8227f0  lw          $v0, 0x27F0($gp)
    ctx->pc = 0x35c2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10224)));
label_35c2d0:
    // 0x35c2d0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_35c2d4:
    if (ctx->pc == 0x35C2D4u) {
        ctx->pc = 0x35C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C2D0u;
        // 0x35c2d4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C2D8u;
        goto label_35c2d8;
    }
    ctx->pc = 0x35C2D0u;
    {
        const bool branch_taken_0x35c2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C2D0u;
        // 0x35c2d4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c2d0) {
            ctx->pc = 0x35C2F8u;
            goto label_35c2f8;
        }
    }
    ctx->pc = 0x35C2D8u;
label_35c2d8:
    // 0x35c2d8: 0x8e2500a0  lw          $a1, 0xA0($s1)
    ctx->pc = 0x35c2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_35c2dc:
    // 0x35c2dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c2e0:
    // 0x35c2e0: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x35c2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
label_35c2e4:
    // 0x35c2e4: 0xc0faa22  jal         func_3EA888
label_35c2e8:
    if (ctx->pc == 0x35C2E8u) {
        ctx->pc = 0x35C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C2E4u;
        // 0x35c2e8: 0x5282b  sltu        $a1, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C2ECu;
        goto label_35c2ec;
    }
    ctx->pc = 0x35C2E4u;
    SET_GPR_U32(ctx, 31, 0x35C2ECu);
    ctx->pc = 0x35C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C2E4u;
    // 0x35c2e8: 0x5282b  sltu        $a1, $zero, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA888u, 0x35C2E4u, 0x35C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C2ECu;
label_35c2ec:
    // 0x35c2ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c2f0:
    // 0x35c2f0: 0xaf8327f0  sw          $v1, 0x27F0($gp)
    ctx->pc = 0x35c2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 10224), GPR_U32(ctx, 3));
label_35c2f4:
    // 0x35c2f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x35c2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_35c2f8:
    // 0x35c2f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x35c2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35c2fc:
    // 0x35c2fc: 0x24c6ff68  addiu       $a2, $a2, -0x98
    ctx->pc = 0x35c2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967144));
label_35c300:
    // 0x35c300: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x35c300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c304:
    // 0x35c304: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x35c304u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_35c308:
    // 0x35c308: 0xc0f7350  jal         func_3DCD40
label_35c30c:
    if (ctx->pc == 0x35C30Cu) {
        ctx->pc = 0x35C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C308u;
        // 0x35c30c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C310u;
        goto label_35c310;
    }
    ctx->pc = 0x35C308u;
    SET_GPR_U32(ctx, 31, 0x35C310u);
    ctx->pc = 0x35C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C308u;
    // 0x35c30c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x35C308u, 0x35C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C310u;
label_35c310:
    // 0x35c310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c314:
    // 0x35c314: 0xc0faa0c  jal         func_3EA830
label_35c318:
    if (ctx->pc == 0x35C318u) {
        ctx->pc = 0x35C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C314u;
        // 0x35c318: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C31Cu;
        goto label_35c31c;
    }
    ctx->pc = 0x35C314u;
    SET_GPR_U32(ctx, 31, 0x35C31Cu);
    ctx->pc = 0x35C318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C314u;
    // 0x35c318: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA830u, 0x35C314u, 0x35C31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C31Cu;
label_35c31c:
    // 0x35c31c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c320:
    // 0x35c320: 0xc0faa1a  jal         func_3EA868
label_35c324:
    if (ctx->pc == 0x35C324u) {
        ctx->pc = 0x35C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C320u;
        // 0x35c324: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C328u;
        goto label_35c328;
    }
    ctx->pc = 0x35C320u;
    SET_GPR_U32(ctx, 31, 0x35C328u);
    ctx->pc = 0x35C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C320u;
    // 0x35c324: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA868u, 0x35C320u, 0x35C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C328u;
label_35c328:
    // 0x35c328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35c328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35c32c:
    // 0x35c32c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x35c32cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35c330:
    // 0x35c330: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x35c330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35c334:
    // 0x35c334: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x35c334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35c338:
    // 0x35c338: 0xc0faa38  jal         func_3EA8E0
label_35c33c:
    if (ctx->pc == 0x35C33Cu) {
        ctx->pc = 0x35C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C338u;
        // 0x35c33c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C340u;
        goto label_35c340;
    }
    ctx->pc = 0x35C338u;
    SET_GPR_U32(ctx, 31, 0x35C340u);
    ctx->pc = 0x35C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C338u;
    // 0x35c33c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA8E0u, 0x35C338u, 0x35C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C340u;
label_35c340:
    // 0x35c340: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35c340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35c344:
    // 0x35c344: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35c344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35c348:
    // 0x35c348: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35c348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35c34c:
    // 0x35c34c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35c34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35c350:
    // 0x35c350: 0x3e00008  jr          $ra
label_35c354:
    if (ctx->pc == 0x35C354u) {
        ctx->pc = 0x35C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C350u;
        // 0x35c354: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35C358u;
        goto label_fallthrough_0x35c350;
    }
    ctx->pc = 0x35C350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C350u;
        // 0x35c354: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35c350:
    ctx->pc = 0x35C358u;
}

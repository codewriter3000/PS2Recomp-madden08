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

// Function: FUN_003881b8
// Address: 0x3881b8 - 0x388324
void FUN_003881b8_0x3881b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003881b8_0x3881b8");
#endif

    switch (ctx->pc) {
        case 0x3881b8u: goto label_3881b8;
        case 0x3881bcu: goto label_3881bc;
        case 0x3881c0u: goto label_3881c0;
        case 0x3881c4u: goto label_3881c4;
        case 0x3881c8u: goto label_3881c8;
        case 0x3881ccu: goto label_3881cc;
        case 0x3881d0u: goto label_3881d0;
        case 0x3881d4u: goto label_3881d4;
        case 0x3881d8u: goto label_3881d8;
        case 0x3881dcu: goto label_3881dc;
        case 0x3881e0u: goto label_3881e0;
        case 0x3881e4u: goto label_3881e4;
        case 0x3881e8u: goto label_3881e8;
        case 0x3881ecu: goto label_3881ec;
        case 0x3881f0u: goto label_3881f0;
        case 0x3881f4u: goto label_3881f4;
        case 0x3881f8u: goto label_3881f8;
        case 0x3881fcu: goto label_3881fc;
        case 0x388200u: goto label_388200;
        case 0x388204u: goto label_388204;
        case 0x388208u: goto label_388208;
        case 0x38820cu: goto label_38820c;
        case 0x388210u: goto label_388210;
        case 0x388214u: goto label_388214;
        case 0x388218u: goto label_388218;
        case 0x38821cu: goto label_38821c;
        case 0x388220u: goto label_388220;
        case 0x388224u: goto label_388224;
        case 0x388228u: goto label_388228;
        case 0x38822cu: goto label_38822c;
        case 0x388230u: goto label_388230;
        case 0x388234u: goto label_388234;
        case 0x388238u: goto label_388238;
        case 0x38823cu: goto label_38823c;
        case 0x388240u: goto label_388240;
        case 0x388244u: goto label_388244;
        case 0x388248u: goto label_388248;
        case 0x38824cu: goto label_38824c;
        case 0x388250u: goto label_388250;
        case 0x388254u: goto label_388254;
        case 0x388258u: goto label_388258;
        case 0x38825cu: goto label_38825c;
        case 0x388260u: goto label_388260;
        case 0x388264u: goto label_388264;
        case 0x388268u: goto label_388268;
        case 0x38826cu: goto label_38826c;
        case 0x388270u: goto label_388270;
        case 0x388274u: goto label_388274;
        case 0x388278u: goto label_388278;
        case 0x38827cu: goto label_38827c;
        case 0x388280u: goto label_388280;
        case 0x388284u: goto label_388284;
        case 0x388288u: goto label_388288;
        case 0x38828cu: goto label_38828c;
        case 0x388290u: goto label_388290;
        case 0x388294u: goto label_388294;
        case 0x388298u: goto label_388298;
        case 0x38829cu: goto label_38829c;
        case 0x3882a0u: goto label_3882a0;
        case 0x3882a4u: goto label_3882a4;
        case 0x3882a8u: goto label_3882a8;
        case 0x3882acu: goto label_3882ac;
        case 0x3882b0u: goto label_3882b0;
        case 0x3882b4u: goto label_3882b4;
        case 0x3882b8u: goto label_3882b8;
        case 0x3882bcu: goto label_3882bc;
        case 0x3882c0u: goto label_3882c0;
        case 0x3882c4u: goto label_3882c4;
        case 0x3882c8u: goto label_3882c8;
        case 0x3882ccu: goto label_3882cc;
        case 0x3882d0u: goto label_3882d0;
        case 0x3882d4u: goto label_3882d4;
        case 0x3882d8u: goto label_3882d8;
        case 0x3882dcu: goto label_3882dc;
        case 0x3882e0u: goto label_3882e0;
        case 0x3882e4u: goto label_3882e4;
        case 0x3882e8u: goto label_3882e8;
        case 0x3882ecu: goto label_3882ec;
        case 0x3882f0u: goto label_3882f0;
        case 0x3882f4u: goto label_3882f4;
        case 0x3882f8u: goto label_3882f8;
        case 0x3882fcu: goto label_3882fc;
        case 0x388300u: goto label_388300;
        case 0x388304u: goto label_388304;
        case 0x388308u: goto label_388308;
        case 0x38830cu: goto label_38830c;
        case 0x388310u: goto label_388310;
        case 0x388314u: goto label_388314;
        case 0x388318u: goto label_388318;
        case 0x38831cu: goto label_38831c;
        case 0x388320u: goto label_388320;
        default: break;
    }

    ctx->pc = 0x3881b8u;

label_3881b8:
    // 0x3881b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3881b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3881bc:
    // 0x3881bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3881bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3881c0:
    // 0x3881c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3881c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3881c4:
    // 0x3881c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3881c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3881c8:
    // 0x3881c8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3881c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3881cc:
    // 0x3881cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3881ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3881d0:
    // 0x3881d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3881d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3881d4:
    // 0x3881d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3881d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3881d8:
    // 0x3881d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3881d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3881dc:
    // 0x3881dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3881dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3881e0:
    // 0x3881e0: 0xc115d5a  jal         func_457568
label_3881e4:
    if (ctx->pc == 0x3881E4u) {
        ctx->pc = 0x3881E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881E0u;
        // 0x3881e4: 0x8e640040  lw          $a0, 0x40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3881E8u;
        goto label_3881e8;
    }
    ctx->pc = 0x3881E0u;
    SET_GPR_U32(ctx, 31, 0x3881E8u);
    ctx->pc = 0x3881E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3881E0u;
    // 0x3881e4: 0x8e640040  lw          $a0, 0x40($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3881E0u, 0x3881E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3881E8u;
label_3881e8:
    // 0x3881e8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3881e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3881ec:
    // 0x3881ec: 0x16020040  bne         $s0, $v0, . + 4 + (0x40 << 2)
label_3881f0:
    if (ctx->pc == 0x3881F0u) {
        ctx->pc = 0x3881F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881ECu;
        // 0x3881f0: 0xae600040  sw          $zero, 0x40($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3881F4u;
        goto label_3881f4;
    }
    ctx->pc = 0x3881ECu;
    {
        const bool branch_taken_0x3881ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3881F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881ECu;
        // 0x3881f0: 0xae600040  sw          $zero, 0x40($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3881ec) {
            ctx->pc = 0x3882F0u;
            goto label_3882f0;
        }
    }
    ctx->pc = 0x3881F4u;
label_3881f4:
    // 0x3881f4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3881f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3881f8:
    // 0x3881f8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3881f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3881fc:
    // 0x3881fc: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_388200:
    if (ctx->pc == 0x388200u) {
        ctx->pc = 0x388200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881FCu;
        // 0x388200: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388204u;
        goto label_388204;
    }
    ctx->pc = 0x3881FCu;
    {
        const bool branch_taken_0x3881fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x388200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3881FCu;
        // 0x388200: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3881fc) {
            ctx->pc = 0x3882F4u;
            goto label_3882f4;
        }
    }
    ctx->pc = 0x388204u;
label_388204:
    // 0x388204: 0xc116efa  jal         func_45BBE8
label_388208:
    if (ctx->pc == 0x388208u) {
        ctx->pc = 0x388208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388204u;
        // 0x388208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38820Cu;
        goto label_38820c;
    }
    ctx->pc = 0x388204u;
    SET_GPR_U32(ctx, 31, 0x38820Cu);
    ctx->pc = 0x388208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388204u;
    // 0x388208: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x388204u, 0x38820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38820Cu;
label_38820c:
    // 0x38820c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38820cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388210:
    // 0x388210: 0x8e640044  lw          $a0, 0x44($s3)
    ctx->pc = 0x388210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_388214:
    // 0x388214: 0xc115d5a  jal         func_457568
label_388218:
    if (ctx->pc == 0x388218u) {
        ctx->pc = 0x388218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388214u;
        // 0x388218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38821Cu;
        goto label_38821c;
    }
    ctx->pc = 0x388214u;
    SET_GPR_U32(ctx, 31, 0x38821Cu);
    ctx->pc = 0x388218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388214u;
    // 0x388218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388214u, 0x38821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38821Cu;
label_38821c:
    // 0x38821c: 0xae700044  sw          $s0, 0x44($s3)
    ctx->pc = 0x38821cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 16));
label_388220:
    // 0x388220: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x388220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_388224:
    // 0x388224: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x388224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_388228:
    // 0x388228: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38822c:
    // 0x38822c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38822cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388230:
    // 0x388230: 0x40f809  jalr        $v0
label_388234:
    if (ctx->pc == 0x388234u) {
        ctx->pc = 0x388234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388230u;
        // 0x388234: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388238u;
        goto label_388238;
    }
    ctx->pc = 0x388230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388238u);
        ctx->pc = 0x388234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388230u;
        // 0x388234: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388230u, 0x388238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388238u;
label_388238:
    // 0x388238: 0x8e660044  lw          $a2, 0x44($s3)
    ctx->pc = 0x388238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_38823c:
    // 0x38823c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38823cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388240:
    // 0x388240: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x388240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_388244:
    // 0x388244: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x388244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_388248:
    // 0x388248: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x388248u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_38824c:
    // 0x38824c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x38824cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_388250:
    // 0x388250: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x388250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_388254:
    // 0x388254: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x388254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_388258:
    // 0x388258: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x388258u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_38825c:
    // 0x38825c: 0x40f809  jalr        $v0
label_388260:
    if (ctx->pc == 0x388260u) {
        ctx->pc = 0x388260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38825Cu;
        // 0x388260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388264u;
        goto label_388264;
    }
    ctx->pc = 0x38825Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388264u);
        ctx->pc = 0x388260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38825Cu;
        // 0x388260: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38825Cu, 0x388264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388264u;
label_388264:
    // 0x388264: 0x8f86298c  lw          $a2, 0x298C($gp)
    ctx->pc = 0x388264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_388268:
    // 0x388268: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x388268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38826c:
    // 0x38826c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38826cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_388270:
    // 0x388270: 0x60f809  jalr        $v1
label_388274:
    if (ctx->pc == 0x388274u) {
        ctx->pc = 0x388274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388270u;
        // 0x388274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388278u;
        goto label_388278;
    }
    ctx->pc = 0x388270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x388278u);
        ctx->pc = 0x388274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388270u;
        // 0x388274: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388270u, 0x388278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388278u;
label_388278:
    // 0x388278: 0x8e650044  lw          $a1, 0x44($s3)
    ctx->pc = 0x388278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_38827c:
    // 0x38827c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x38827cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388280:
    // 0x388280: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x388280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_388284:
    // 0x388284: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x388284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_388288:
    // 0x388288: 0x40f809  jalr        $v0
label_38828c:
    if (ctx->pc == 0x38828Cu) {
        ctx->pc = 0x38828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388288u;
        // 0x38828c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388290u;
        goto label_388290;
    }
    ctx->pc = 0x388288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388290u);
        ctx->pc = 0x38828Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388288u;
        // 0x38828c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388288u, 0x388290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388290u;
label_388290:
    // 0x388290: 0x8e710044  lw          $s1, 0x44($s3)
    ctx->pc = 0x388290u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_388294:
    // 0x388294: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x388294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388298:
    // 0x388298: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x388298u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38829c:
    // 0x38829c: 0x86020080  lh          $v0, 0x80($s0)
    ctx->pc = 0x38829cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 128)));
label_3882a0:
    // 0x3882a0: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x3882a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_3882a4:
    // 0x3882a4: 0xc1171ac  jal         func_45C6B0
label_3882a8:
    if (ctx->pc == 0x3882A8u) {
        ctx->pc = 0x3882A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882A4u;
        // 0x3882a8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882ACu;
        goto label_3882ac;
    }
    ctx->pc = 0x3882A4u;
    SET_GPR_U32(ctx, 31, 0x3882ACu);
    ctx->pc = 0x3882A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3882A4u;
    // 0x3882a8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x3882A4u, 0x3882ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3882ACu;
label_3882ac:
    // 0x3882ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3882acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3882b0:
    // 0x3882b0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3882b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3882b4:
    // 0x3882b4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3882b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3882b8:
    // 0x3882b8: 0xa0f809  jalr        $a1
label_3882bc:
    if (ctx->pc == 0x3882BCu) {
        ctx->pc = 0x3882BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882B8u;
        // 0x3882bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882C0u;
        goto label_3882c0;
    }
    ctx->pc = 0x3882B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3882C0u);
        ctx->pc = 0x3882BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882B8u;
        // 0x3882bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3882B8u, 0x3882C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3882C0u;
label_3882c0:
    // 0x3882c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3882c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3882c4:
    // 0x3882c4: 0x2667002c  addiu       $a3, $s3, 0x2C
    ctx->pc = 0x3882c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
label_3882c8:
    // 0x3882c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3882c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3882cc:
    // 0x3882cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3882ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3882d0:
    // 0x3882d0: 0x60f809  jalr        $v1
label_3882d4:
    if (ctx->pc == 0x3882D4u) {
        ctx->pc = 0x3882D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882D0u;
        // 0x3882d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882D8u;
        goto label_3882d8;
    }
    ctx->pc = 0x3882D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3882D8u);
        ctx->pc = 0x3882D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882D0u;
        // 0x3882d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3882D0u, 0x3882D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3882D8u;
label_3882d8:
    // 0x3882d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3882d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3882dc:
    // 0x3882dc: 0x8e64003c  lw          $a0, 0x3C($s3)
    ctx->pc = 0x3882dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_3882e0:
    // 0x3882e0: 0xc115d5a  jal         func_457568
label_3882e4:
    if (ctx->pc == 0x3882E4u) {
        ctx->pc = 0x3882E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882E0u;
        // 0x3882e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882E8u;
        goto label_3882e8;
    }
    ctx->pc = 0x3882E0u;
    SET_GPR_U32(ctx, 31, 0x3882E8u);
    ctx->pc = 0x3882E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3882E0u;
    // 0x3882e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3882E0u, 0x3882E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3882E8u;
label_3882e8:
    // 0x3882e8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3882ec:
    if (ctx->pc == 0x3882ECu) {
        ctx->pc = 0x3882ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882E8u;
        // 0x3882ec: 0xae70003c  sw          $s0, 0x3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3882F0u;
        goto label_3882f0;
    }
    ctx->pc = 0x3882E8u;
    {
        const bool branch_taken_0x3882e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3882ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3882E8u;
        // 0x3882ec: 0xae70003c  sw          $s0, 0x3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3882e8) {
            ctx->pc = 0x388308u;
            goto label_388308;
        }
    }
    ctx->pc = 0x3882F0u;
label_3882f0:
    // 0x3882f0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3882f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3882f4:
    // 0x3882f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3882f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3882f8:
    // 0x3882f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3882f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3882fc:
    // 0x3882fc: 0x24a508d0  addiu       $a1, $a1, 0x8D0
    ctx->pc = 0x3882fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2256));
label_388300:
    // 0x388300: 0xc0e3cea  jal         func_38F3A8
label_388304:
    if (ctx->pc == 0x388304u) {
        ctx->pc = 0x388304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388300u;
        // 0x388304: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388308u;
        goto label_388308;
    }
    ctx->pc = 0x388300u;
    SET_GPR_U32(ctx, 31, 0x388308u);
    ctx->pc = 0x388304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388300u;
    // 0x388304: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388300u, 0x388308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388308u;
label_388308:
    // 0x388308: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x388308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38830c:
    // 0x38830c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_388310:
    // 0x388310: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x388310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388314:
    // 0x388314: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x388314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388318:
    // 0x388318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38831c:
    // 0x38831c: 0x3e00008  jr          $ra
label_388320:
    if (ctx->pc == 0x388320u) {
        ctx->pc = 0x388320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38831Cu;
        // 0x388320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388324u;
        goto label_fallthrough_0x38831c;
    }
    ctx->pc = 0x38831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38831Cu;
        // 0x388320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38831Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38831c:
    ctx->pc = 0x388324u;
}

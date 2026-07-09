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

// Function: sub_00311200
// Address: 0x311200 - 0x311300
void sub_00311200_0x311200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311200_0x311200");
#endif

    switch (ctx->pc) {
        case 0x311200u: goto label_311200;
        case 0x311204u: goto label_311204;
        case 0x311208u: goto label_311208;
        case 0x31120cu: goto label_31120c;
        case 0x311210u: goto label_311210;
        case 0x311214u: goto label_311214;
        case 0x311218u: goto label_311218;
        case 0x31121cu: goto label_31121c;
        case 0x311220u: goto label_311220;
        case 0x311224u: goto label_311224;
        case 0x311228u: goto label_311228;
        case 0x31122cu: goto label_31122c;
        case 0x311230u: goto label_311230;
        case 0x311234u: goto label_311234;
        case 0x311238u: goto label_311238;
        case 0x31123cu: goto label_31123c;
        case 0x311240u: goto label_311240;
        case 0x311244u: goto label_311244;
        case 0x311248u: goto label_311248;
        case 0x31124cu: goto label_31124c;
        case 0x311250u: goto label_311250;
        case 0x311254u: goto label_311254;
        case 0x311258u: goto label_311258;
        case 0x31125cu: goto label_31125c;
        case 0x311260u: goto label_311260;
        case 0x311264u: goto label_311264;
        case 0x311268u: goto label_311268;
        case 0x31126cu: goto label_31126c;
        case 0x311270u: goto label_311270;
        case 0x311274u: goto label_311274;
        case 0x311278u: goto label_311278;
        case 0x31127cu: goto label_31127c;
        case 0x311280u: goto label_311280;
        case 0x311284u: goto label_311284;
        case 0x311288u: goto label_311288;
        case 0x31128cu: goto label_31128c;
        case 0x311290u: goto label_311290;
        case 0x311294u: goto label_311294;
        case 0x311298u: goto label_311298;
        case 0x31129cu: goto label_31129c;
        case 0x3112a0u: goto label_3112a0;
        case 0x3112a4u: goto label_3112a4;
        case 0x3112a8u: goto label_3112a8;
        case 0x3112acu: goto label_3112ac;
        case 0x3112b0u: goto label_3112b0;
        case 0x3112b4u: goto label_3112b4;
        case 0x3112b8u: goto label_3112b8;
        case 0x3112bcu: goto label_3112bc;
        case 0x3112c0u: goto label_3112c0;
        case 0x3112c4u: goto label_3112c4;
        case 0x3112c8u: goto label_3112c8;
        case 0x3112ccu: goto label_3112cc;
        case 0x3112d0u: goto label_3112d0;
        case 0x3112d4u: goto label_3112d4;
        case 0x3112d8u: goto label_3112d8;
        case 0x3112dcu: goto label_3112dc;
        case 0x3112e0u: goto label_3112e0;
        case 0x3112e4u: goto label_3112e4;
        case 0x3112e8u: goto label_3112e8;
        case 0x3112ecu: goto label_3112ec;
        case 0x3112f0u: goto label_3112f0;
        case 0x3112f4u: goto label_3112f4;
        case 0x3112f8u: goto label_3112f8;
        case 0x3112fcu: goto label_3112fc;
        default: break;
    }

    ctx->pc = 0x311200u;

label_311200:
    // 0x311200: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x311200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_311204:
    // 0x311204: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x311204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_311208:
    // 0x311208: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x311208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_31120c:
    // 0x31120c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31120cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_311210:
    // 0x311210: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x311210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_311214:
    // 0x311214: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x311214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_311218:
    // 0x311218: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x311218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_31121c:
    // 0x31121c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31121cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_311220:
    // 0x311220: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x311220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_311224:
    // 0x311224: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_311228:
    if (ctx->pc == 0x311228u) {
        ctx->pc = 0x311228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311224u;
        // 0x311228: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31122Cu;
        goto label_31122c;
    }
    ctx->pc = 0x311224u;
    {
        const bool branch_taken_0x311224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x311228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311224u;
        // 0x311228: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311224) {
            ctx->pc = 0x3112C0u;
            goto label_3112c0;
        }
    }
    ctx->pc = 0x31122Cu;
label_31122c:
    // 0x31122c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_311230:
    // 0x311230: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
label_311234:
    if (ctx->pc == 0x311234u) {
        ctx->pc = 0x311234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311230u;
        // 0x311234: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311238u;
        goto label_311238;
    }
    ctx->pc = 0x311230u;
    {
        const bool branch_taken_0x311230 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x311234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311230u;
        // 0x311234: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311230) {
            ctx->pc = 0x3112A8u;
            goto label_3112a8;
        }
    }
    ctx->pc = 0x311238u;
label_311238:
    // 0x311238: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x311238u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_31123c:
    // 0x31123c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x31123cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_311240:
    // 0x311240: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x311240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_311244:
    // 0x311244: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x311244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_311248:
    // 0x311248: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x311248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31124c:
    // 0x31124c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_311250:
    if (ctx->pc == 0x311250u) {
        ctx->pc = 0x311250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31124Cu;
        // 0x311250: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311254u;
        goto label_311254;
    }
    ctx->pc = 0x31124Cu;
    {
        const bool branch_taken_0x31124c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31124c) {
            ctx->pc = 0x311250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31124Cu;
            // 0x311250: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311298u;
            goto label_311298;
        }
    }
    ctx->pc = 0x311254u;
label_311254:
    // 0x311254: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x311254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_311258:
    // 0x311258: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_31125c:
    if (ctx->pc == 0x31125Cu) {
        ctx->pc = 0x31125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311258u;
        // 0x31125c: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311260u;
        goto label_311260;
    }
    ctx->pc = 0x311258u;
    {
        const bool branch_taken_0x311258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x311258) {
            ctx->pc = 0x31125Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311258u;
            // 0x31125c: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311260u;
            goto label_311260;
        }
    }
    ctx->pc = 0x311260u;
label_311260:
    // 0x311260: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x311260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_311264:
    // 0x311264: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x311264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_311268:
    // 0x311268: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x311268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31126c:
    // 0x31126c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31126cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_311270:
    // 0x311270: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x311270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_311274:
    // 0x311274: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x311274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_311278:
    // 0x311278: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_31127c:
    if (ctx->pc == 0x31127Cu) {
        ctx->pc = 0x31127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311278u;
        // 0x31127c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311280u;
        goto label_311280;
    }
    ctx->pc = 0x311278u;
    {
        const bool branch_taken_0x311278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31127Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311278u;
        // 0x31127c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311278) {
            ctx->pc = 0x311290u;
            goto label_311290;
        }
    }
    ctx->pc = 0x311280u;
label_311280:
    // 0x311280: 0x8e632cd4  lw          $v1, 0x2CD4($s3)
    ctx->pc = 0x311280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11476)));
label_311284:
    // 0x311284: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x311284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_311288:
    // 0x311288: 0x40f809  jalr        $v0
label_31128c:
    if (ctx->pc == 0x31128Cu) {
        ctx->pc = 0x311290u;
        goto label_311290;
    }
    ctx->pc = 0x311288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x311290u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311288u, 0x311290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311290u;
label_311290:
    // 0x311290: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x311290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_311294:
    // 0x311294: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x311294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_311298:
    // 0x311298: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x311298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_31129c:
    // 0x31129c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x31129cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3112a0:
    // 0x3112a0: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
label_3112a4:
    if (ctx->pc == 0x3112A4u) {
        ctx->pc = 0x3112A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112A0u;
        // 0x3112a4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3112A8u;
        goto label_3112a8;
    }
    ctx->pc = 0x3112A0u;
    {
        const bool branch_taken_0x3112a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3112a0) {
            ctx->pc = 0x3112A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3112A0u;
            // 0x3112a4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311240;
        }
    }
    ctx->pc = 0x3112A8u;
label_3112a8:
    // 0x3112a8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3112a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3112ac:
    // 0x3112ac: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x3112acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_3112b0:
    // 0x3112b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3112b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3112b4:
    // 0x3112b4: 0x60f809  jalr        $v1
label_3112b8:
    if (ctx->pc == 0x3112B8u) {
        ctx->pc = 0x3112B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112B4u;
        // 0x3112b8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3112BCu;
        goto label_3112bc;
    }
    ctx->pc = 0x3112B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3112BCu);
        ctx->pc = 0x3112B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112B4u;
        // 0x3112b8: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3112B4u, 0x3112BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3112BCu;
label_3112bc:
    // 0x3112bc: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x3112bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_3112c0:
    // 0x3112c0: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x3112c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_3112c4:
    // 0x3112c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3112c8:
    if (ctx->pc == 0x3112C8u) {
        ctx->pc = 0x3112C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112C4u;
        // 0x3112c8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3112CCu;
        goto label_3112cc;
    }
    ctx->pc = 0x3112C4u;
    {
        const bool branch_taken_0x3112c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3112C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112C4u;
        // 0x3112c8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3112c4) {
            ctx->pc = 0x3112DCu;
            goto label_3112dc;
        }
    }
    ctx->pc = 0x3112CCu;
label_3112cc:
    // 0x3112cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3112ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3112d0:
    // 0x3112d0: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x3112d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_3112d4:
    // 0x3112d4: 0x60f809  jalr        $v1
label_3112d8:
    if (ctx->pc == 0x3112D8u) {
        ctx->pc = 0x3112D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112D4u;
        // 0x3112d8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3112DCu;
        goto label_3112dc;
    }
    ctx->pc = 0x3112D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3112DCu);
        ctx->pc = 0x3112D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112D4u;
        // 0x3112d8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3112D4u, 0x3112DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3112DCu;
label_3112dc:
    // 0x3112dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3112dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3112e0:
    // 0x3112e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3112e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3112e4:
    // 0x3112e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3112e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3112e8:
    // 0x3112e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3112e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3112ec:
    // 0x3112ec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3112ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3112f0:
    // 0x3112f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3112f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3112f4:
    // 0x3112f4: 0x3e00008  jr          $ra
label_3112f8:
    if (ctx->pc == 0x3112F8u) {
        ctx->pc = 0x3112F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112F4u;
        // 0x3112f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3112FCu;
        goto label_3112fc;
    }
    ctx->pc = 0x3112F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3112F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3112F4u;
        // 0x3112f8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3112F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3112FCu;
label_3112fc:
    // 0x3112fc: 0x0  nop
    ctx->pc = 0x3112fcu;
    // NOP
}

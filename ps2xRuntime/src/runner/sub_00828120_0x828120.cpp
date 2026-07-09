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

// Function: sub_00828120
// Address: 0x828120 - 0x828310
void sub_00828120_0x828120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00828120_0x828120");
#endif

    switch (ctx->pc) {
        case 0x828160u: goto label_828160;
        case 0x82817cu: goto label_82817c;
        case 0x8281a0u: goto label_8281a0;
        case 0x8281b0u: goto label_8281b0;
        case 0x8281dcu: goto label_8281dc;
        case 0x8281f4u: goto label_8281f4;
        case 0x828288u: goto label_828288;
        case 0x8282acu: goto label_8282ac;
        case 0x8282c4u: goto label_8282c4;
        case 0x8282dcu: goto label_8282dc;
        default: break;
    }

    ctx->pc = 0x828120u;

label_828120:
    // 0x828120: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x828120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x828124: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x828124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x828128: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x828128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82812c: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x82812cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
    // 0x828130: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x828130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x828134: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x828134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x828138: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x828138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82813c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x82813cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x828140: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x828140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x828144: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x828144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x828148: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x828148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82814c: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x82814cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x828150: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x828150u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x828154: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x828154u;
    {
        const bool branch_taken_0x828154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828154u;
        // 0x828158: 0x26b4f440  addiu       $s4, $s5, -0xBC0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828154) {
            ctx->pc = 0x828190u;
            goto label_828190;
        }
    }
    ctx->pc = 0x82815Cu;
    // 0x82815c: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x82815cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_828160:
    // 0x828160: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x828160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x828164: 0x2625e444  addiu       $a1, $s1, -0x1BBC
    ctx->pc = 0x828164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294960196));
    // 0x828168: 0x8e660014  lw          $a2, 0x14($s3)
    ctx->pc = 0x828168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x82816c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x82816cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828170: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x828170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x828174: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x828174u;
    SET_GPR_U32(ctx, 31, 0x82817Cu);
    ctx->pc = 0x828178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828174u;
    // 0x828178: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x828174u, 0x82817Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82817Cu;
label_82817c:
    // 0x82817c: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x82817cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x828180: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x828180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x828184: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x828184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x828188: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x828188u;
    {
        const bool branch_taken_0x828188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828188u;
        // 0x82818c: 0x283a021  addu        $s4, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828188) {
            ctx->pc = 0x828160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_828160;
        }
    }
    ctx->pc = 0x828190u;
label_828190:
    // 0x828190: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x828190u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x828194: 0x1a400023  blez        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x828194u;
    {
        const bool branch_taken_0x828194 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x828198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828194u;
        // 0x828198: 0x26b4f440  addiu       $s4, $s5, -0xBC0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828194) {
            ctx->pc = 0x828224u;
            goto label_828224;
        }
    }
    ctx->pc = 0x82819Cu;
    // 0x82819c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x82819cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_8281a0:
    // 0x8281a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x8281a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8281a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x8281a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8281a8: 0xc20a026  jal         func_828098
    ctx->pc = 0x8281A8u;
    SET_GPR_U32(ctx, 31, 0x8281B0u);
    ctx->pc = 0x8281ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8281A8u;
    // 0x8281ac: 0x2843021  addu        $a2, $s4, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828098u, 0x8281A8u, 0x8281B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8281B0u;
label_8281b0:
    // 0x8281b0: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x8281B0u;
    {
        const bool branch_taken_0x8281b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8281B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8281B0u;
        // 0x8281b4: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8281b0) {
            ctx->pc = 0x82822Cu;
            goto label_82822c;
        }
    }
    ctx->pc = 0x8281B8u;
    // 0x8281b8: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x8281b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8281bc: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x8281bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
    // 0x8281c0: 0x8e240440  lw          $a0, 0x440($s1)
    ctx->pc = 0x8281c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x970440u));
    // 0x8281c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x8281c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8281c8: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x8281c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x8281cc: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x8281ccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x8281d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8281d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8281d4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x8281D4u;
    SET_GPR_U32(ctx, 31, 0x8281DCu);
    ctx->pc = 0x8281D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8281D4u;
    // 0x8281d8: 0x2509023  subu        $s2, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x8281D4u, 0x8281DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8281DCu;
label_8281dc:
    // 0x8281dc: 0x8e230440  lw          $v1, 0x440($s1)
    ctx->pc = 0x8281dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1088)));
    // 0x8281e0: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x8281e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x8281e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x8281e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8281e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x8281e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8281ec: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x8281ECu;
    SET_GPR_U32(ctx, 31, 0x8281F4u);
    ctx->pc = 0x8281F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8281ECu;
    // 0x8281f0: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x8281ECu, 0x8281F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8281F4u;
label_8281f4:
    // 0x8281f4: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x8281f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x8281f8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x8281f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8281fc: 0x8e240440  lw          $a0, 0x440($s1)
    ctx->pc = 0x8281fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1088)));
    // 0x828200: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x828200u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x828204: 0x24a2001f  addiu       $v0, $a1, 0x1F
    ctx->pc = 0x828204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
    // 0x828208: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x828208u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x82820c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x82820cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x828210: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x828210u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x828214: 0xae240440  sw          $a0, 0x440($s1)
    ctx->pc = 0x828214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1088), GPR_U32(ctx, 4));
    // 0x828218: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x828218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x82821c: 0x1e40ffe0  bgtz        $s2, . + 4 + (-0x20 << 2)
    ctx->pc = 0x82821Cu;
    {
        const bool branch_taken_0x82821c = (GPR_S32(ctx, 18) > 0);
        ctx->pc = 0x828220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82821Cu;
        // 0x828220: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82821c) {
            ctx->pc = 0x8281A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8281a0;
        }
    }
    ctx->pc = 0x828224u;
label_828224:
    // 0x828224: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x828224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828228: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x828228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_82822c:
    // 0x82822c: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82822cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x828230: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x828230u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x828234: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x828234u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x828238: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x828238u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82823c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82823cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x828240: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x828240u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x828244: 0x3e00008  jr          $ra
    ctx->pc = 0x828244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828244u;
        // 0x828248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82824Cu;
    // 0x82824c: 0x0  nop
    ctx->pc = 0x82824cu;
    // NOP
    // 0x828250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x828250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x828254: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x828254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x828258: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x828258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82825c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82825cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x828260: 0x2452e440  addiu       $s2, $v0, -0x1BC0
    ctx->pc = 0x828260u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x828264: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x828264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x828268: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x828268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82826c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82826cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828270: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x828270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x828274: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x828274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x828278: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x828278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82827c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x82827cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x828280: 0xc20855e  jal         func_821578
    ctx->pc = 0x828280u;
    SET_GPR_U32(ctx, 31, 0x828288u);
    ctx->pc = 0x828284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828280u;
    // 0x828284: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821578u, 0x828280u, 0x828288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828288u;
label_828288:
    // 0x828288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x828288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82828c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82828Cu;
    {
        const bool branch_taken_0x82828c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x828290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82828Cu;
        // 0x828290: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82828c) {
            ctx->pc = 0x8282A4u;
            goto label_8282a4;
        }
    }
    ctx->pc = 0x828294u;
    // 0x828294: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x828294u;
    {
        const bool branch_taken_0x828294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x828298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828294u;
        // 0x828298: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828294) {
            ctx->pc = 0x8282B4u;
            goto label_8282b4;
        }
    }
    ctx->pc = 0x82829Cu;
    // 0x82829c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x82829Cu;
    {
        const bool branch_taken_0x82829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8282A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82829Cu;
        // 0x8282a0: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82829c) {
            ctx->pc = 0x8282F0u;
            goto label_8282f0;
        }
    }
    ctx->pc = 0x8282A4u;
label_8282a4:
    // 0x8282a4: 0xc20a048  jal         func_828120
    ctx->pc = 0x8282A4u;
    SET_GPR_U32(ctx, 31, 0x8282ACu);
    ctx->pc = 0x8282A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8282A4u;
    // 0x8282a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828120u;
    goto label_828120;
    ctx->pc = 0x8282ACu;
label_8282ac:
    // 0x8282ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x8282ACu;
    {
        const bool branch_taken_0x8282ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8282B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8282ACu;
        // 0x8282b0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8282ac) {
            ctx->pc = 0x8282ECu;
            goto label_8282ec;
        }
    }
    ctx->pc = 0x8282B4u;
label_8282b4:
    // 0x8282b4: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x8282b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8282b8: 0x8e040440  lw          $a0, 0x440($s0)
    ctx->pc = 0x8282b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    // 0x8282bc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x8282BCu;
    SET_GPR_U32(ctx, 31, 0x8282C4u);
    ctx->pc = 0x8282C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8282BCu;
    // 0x8282c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x8282BCu, 0x8282C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8282C4u;
label_8282c4:
    // 0x8282c4: 0x8e030440  lw          $v1, 0x440($s0)
    ctx->pc = 0x8282c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    // 0x8282c8: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x8282c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x8282cc: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x8282ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8282d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8282d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8282d4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x8282D4u;
    SET_GPR_U32(ctx, 31, 0x8282DCu);
    ctx->pc = 0x8282D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8282D4u;
    // 0x8282d8: 0x642025  or          $a0, $v1, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x8282D4u, 0x8282DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8282DCu;
label_8282dc:
    // 0x8282dc: 0x8e030440  lw          $v1, 0x440($s0)
    ctx->pc = 0x8282dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    // 0x8282e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8282e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8282e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8282e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8282e8: 0xae030440  sw          $v1, 0x440($s0)
    ctx->pc = 0x8282e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1088), GPR_U32(ctx, 3));
label_8282ec:
    // 0x8282ec: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x8282ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_8282f0:
    // 0x8282f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8282f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8282f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8282f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8282f8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8282f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8282fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8282fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x828300: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x828300u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x828304: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x828304u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x828308: 0x3e00008  jr          $ra
    ctx->pc = 0x828308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828308u;
        // 0x82830c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828310u;
}

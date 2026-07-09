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

// Function: FUN_006181c8
// Address: 0x6181c8 - 0x618298
void FUN_006181c8_0x6181c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006181c8_0x6181c8");
#endif

    switch (ctx->pc) {
        case 0x6181e4u: goto label_6181e4;
        case 0x6181ecu: goto label_6181ec;
        case 0x6181f4u: goto label_6181f4;
        case 0x6181fcu: goto label_6181fc;
        case 0x618204u: goto label_618204;
        case 0x618214u: goto label_618214;
        case 0x618228u: goto label_618228;
        case 0x618238u: goto label_618238;
        case 0x618248u: goto label_618248;
        case 0x618278u: goto label_618278;
        case 0x618280u: goto label_618280;
        default: break;
    }

    ctx->pc = 0x6181c8u;

    // 0x6181c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6181c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6181cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6181ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6181d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6181d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6181d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6181d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6181d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6181d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6181dc: 0xc186060  jal         func_618180
    ctx->pc = 0x6181DCu;
    SET_GPR_U32(ctx, 31, 0x6181E4u);
    ctx->pc = 0x618180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618180u, 0x6181DCu, 0x6181E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6181E4u;
label_6181e4:
    // 0x6181e4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x6181E4u;
    SET_GPR_U32(ctx, 31, 0x6181ECu);
    ctx->pc = 0x6181E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6181E4u;
    // 0x6181e8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x6181E4u, 0x6181ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6181ECu;
label_6181ec:
    // 0x6181ec: 0xc148b24  jal         func_522C90
    ctx->pc = 0x6181ECu;
    SET_GPR_U32(ctx, 31, 0x6181F4u);
    ctx->pc = 0x6181F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6181ECu;
    // 0x6181f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x6181ECu, 0x6181F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6181F4u;
label_6181f4:
    // 0x6181f4: 0xc147480  jal         func_51D200
    ctx->pc = 0x6181F4u;
    SET_GPR_U32(ctx, 31, 0x6181FCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6181F4u, 0x6181FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6181FCu;
label_6181fc:
    // 0x6181fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6181FCu;
    SET_GPR_U32(ctx, 31, 0x618204u);
    ctx->pc = 0x618200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6181FCu;
    // 0x618200: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6181FCu, 0x618204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618204u;
label_618204:
    // 0x618204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x618204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618208: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x618208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61820c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x61820Cu;
    SET_GPR_U32(ctx, 31, 0x618214u);
    ctx->pc = 0x618210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61820Cu;
    // 0x618210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x61820Cu, 0x618214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618214u;
label_618214:
    // 0x618214: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x618214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x618218: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x618218u;
    {
        const bool branch_taken_0x618218 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x61821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618218u;
        // 0x61821c: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618218) {
            ctx->pc = 0x618230u;
            goto label_618230;
        }
    }
    ctx->pc = 0x618220u;
    // 0x618220: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x618220u;
    SET_GPR_U32(ctx, 31, 0x618228u);
    ctx->pc = 0x618224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618220u;
    // 0x618224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x618220u, 0x618228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618228u;
label_618228:
    // 0x618228: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x618228u;
    {
        const bool branch_taken_0x618228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618228u;
        // 0x61822c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618228) {
            ctx->pc = 0x618284u;
            goto label_618284;
        }
    }
    ctx->pc = 0x618230u;
label_618230:
    // 0x618230: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x618230u;
    SET_GPR_U32(ctx, 31, 0x618238u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x618230u, 0x618238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618238u;
label_618238:
    // 0x618238: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x618238u;
    {
        const bool branch_taken_0x618238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x618238) {
            ctx->pc = 0x61823Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618238u;
            // 0x61823c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618284u;
            goto label_618284;
        }
    }
    ctx->pc = 0x618240u;
    // 0x618240: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x618240u;
    SET_GPR_U32(ctx, 31, 0x618248u);
    ctx->pc = 0x618244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618240u;
    // 0x618244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x618240u, 0x618248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618248u;
label_618248:
    // 0x618248: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x618248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61824c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x61824Cu;
    {
        const bool branch_taken_0x61824c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x618250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61824Cu;
        // 0x618250: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61824c) {
            ctx->pc = 0x618284u;
            goto label_618284;
        }
    }
    ctx->pc = 0x618254u;
    // 0x618254: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x618254u;
    {
        const bool branch_taken_0x618254 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x618258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618254u;
        // 0x618258: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618254) {
            ctx->pc = 0x618288u;
            goto label_618288;
        }
    }
    ctx->pc = 0x61825Cu;
    // 0x61825c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x61825cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x618260: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x618260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x618264: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x618264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x618268: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x618268u;
    {
        const bool branch_taken_0x618268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x618268) {
            ctx->pc = 0x618288u;
            goto label_618288;
        }
    }
    ctx->pc = 0x618270u;
    // 0x618270: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x618270u;
    SET_GPR_U32(ctx, 31, 0x618278u);
    ctx->pc = 0x618274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618270u;
    // 0x618274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x618270u, 0x618278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618278u;
label_618278:
    // 0x618278: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x618278u;
    SET_GPR_U32(ctx, 31, 0x618280u);
    ctx->pc = 0x61827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618278u;
    // 0x61827c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x618278u, 0x618280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618280u;
label_618280:
    // 0x618280: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x618280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_618284:
    // 0x618284: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x618284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_618288:
    // 0x618288: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x618288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61828c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61828cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618290: 0x3e00008  jr          $ra
    ctx->pc = 0x618290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618290u;
        // 0x618294: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618298u;
}

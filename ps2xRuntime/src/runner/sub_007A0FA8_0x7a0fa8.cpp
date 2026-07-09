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

// Function: sub_007A0FA8
// Address: 0x7a0fa8 - 0x7a1070
void sub_007A0FA8_0x7a0fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0FA8_0x7a0fa8");
#endif

    switch (ctx->pc) {
        case 0x7a1030u: goto label_7a1030;
        default: break;
    }

    ctx->pc = 0x7a0fa8u;

    // 0x7a0fa8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7a0fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0fac: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x7a0facu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0fb0: 0x90c80006  lbu         $t0, 0x6($a2)
    ctx->pc = 0x7a0fb0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x7a0fb4: 0x19000029  blez        $t0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7A0FB4u;
    {
        const bool branch_taken_0x7a0fb4 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x7A0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0FB4u;
        // 0x7a0fb8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0fb4) {
            ctx->pc = 0x7A105Cu;
            goto label_7a105c;
        }
    }
    ctx->pc = 0x7A0FBCu;
    // 0x7a0fbc: 0x90c50004  lbu         $a1, 0x4($a2)
    ctx->pc = 0x7a0fbcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7a0fc0: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7a0fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7a0fc4: 0x90c70005  lbu         $a3, 0x5($a2)
    ctx->pc = 0x7a0fc4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x7a0fc8: 0x3484fffc  ori         $a0, $a0, 0xFFFC
    ctx->pc = 0x7a0fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65532);
    // 0x7a0fcc: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x7a0fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x7a0fd0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7a0fd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0fd4: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x7a0fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x7a0fd8: 0x30a50080  andi        $a1, $a1, 0x80
    ctx->pc = 0x7a0fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x7a0fdc: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x7a0fdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a0fe0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a0fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a0fe4: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7a0fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7a0fe8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7a0fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7a0fec: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7a0fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7a0ff0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A0FF0u;
    {
        const bool branch_taken_0x7a0ff0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0FF0u;
        // 0x7a0ff4: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0ff0) {
            ctx->pc = 0x7A1014u;
            goto label_7a1014;
        }
    }
    ctx->pc = 0x7A0FF8u;
    // 0x7a0ff8: 0x24e40007  addiu       $a0, $a3, 0x7
    ctx->pc = 0x7a0ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x7a0ffc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a0ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a1000: 0x24e2000e  addiu       $v0, $a3, 0xE
    ctx->pc = 0x7a1000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 14));
    // 0x7a1004: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x7a1004u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a1008: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7a1008u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7a100c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x7a100cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x7a1010: 0x24490001  addiu       $t1, $v0, 0x1
    ctx->pc = 0x7a1010u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7a1014:
    // 0x7a1014: 0xc92021  addu        $a0, $a2, $t1
    ctx->pc = 0x7a1014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x7a1018: 0x2507ffff  addiu       $a3, $t0, -0x1
    ctx->pc = 0x7a1018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7a101c: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x7a101cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a1020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a1020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1024: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a1024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7a1028: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x7a1028u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a102c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7a102cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_7a1030:
    // 0x7a1030: 0x125102a  slt         $v0, $t1, $a1
    ctx->pc = 0x7a1030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7a1034: 0xe2280a  movz        $a1, $a3, $v0
    ctx->pc = 0x7a1034u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
    // 0x7a1038: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x7a1038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7a103c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a103cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a1040: 0x544b0003  bnel        $v0, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A1040u;
    {
        const bool branch_taken_0x7a1040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7a1040) {
            ctx->pc = 0x7A1044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1040u;
            // 0x7a1044: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1050u;
            goto label_7a1050;
        }
    }
    ctx->pc = 0x7A1048u;
    // 0x7a1048: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A1048u;
    {
        const bool branch_taken_0x7a1048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1048u;
        // 0x7a104c: 0x24ca0001  addiu       $t2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1048) {
            ctx->pc = 0x7A105Cu;
            goto label_7a105c;
        }
    }
    ctx->pc = 0x7A1050u;
label_7a1050:
    // 0x7a1050: 0xc8102a  slt         $v0, $a2, $t0
    ctx->pc = 0x7a1050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a1054: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A1054u;
    {
        const bool branch_taken_0x7a1054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1054u;
        // 0x7a1058: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1054) {
            ctx->pc = 0x7A1030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1030;
        }
    }
    ctx->pc = 0x7A105Cu;
label_7a105c:
    // 0x7a105c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A105Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A105Cu;
        // 0x7a1060: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A105Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1064u;
    // 0x7a1064: 0x0  nop
    ctx->pc = 0x7a1064u;
    // NOP
    // 0x7a1068: 0x0  nop
    ctx->pc = 0x7a1068u;
    // NOP
    // 0x7a106c: 0x0  nop
    ctx->pc = 0x7a106cu;
    // NOP
}

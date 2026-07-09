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

// Function: FUN_007bee48
// Address: 0x7bee48 - 0x7bef90
void FUN_007bee48_0x7bee48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bee48_0x7bee48");
#endif

    ctx->pc = 0x7bee48u;

    // 0x7bee48: 0x3c090095  lui         $t1, 0x95
    ctx->pc = 0x7bee48u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)149 << 16));
    // 0x7bee4c: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x7bee4cu;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x7bee50: 0x252b7e30  addiu       $t3, $t1, 0x7E30
    ctx->pc = 0x7bee50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 32304));
    // 0x7bee54: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x7bee54u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7bee58: 0xa513a  dsrl        $t2, $t2, 4
    ctx->pc = 0x7bee58u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> 4);
    // 0x7bee5c: 0x7d620000  sq          $v0, 0x0($t3)
    ctx->pc = 0x7bee5cu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 2));
    // 0x7bee60: 0x2408fff0  addiu       $t0, $zero, -0x10
    ctx->pc = 0x7bee60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x7bee64: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x7bee64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bee68: 0x633bc  dsll32      $a2, $a2, 14
    ctx->pc = 0x7bee68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 14));
    // 0x7bee6c: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x7bee6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7bee70: 0xdd227e30  ld          $v0, 0x7E30($t1)
    ctx->pc = 0x7bee70u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 32304)));
    // 0x7bee74: 0x24058000  addiu       $a1, $zero, -0x8000
    ctx->pc = 0x7bee74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x7bee78: 0xdd630008  ld          $v1, 0x8($t3)
    ctx->pc = 0x7bee78u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x7bee7c: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x7bee7cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bee80: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x7bee80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x7bee84: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x7bee84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x7bee88: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7bee88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7bee8c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7bee8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7bee90: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7bee90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7bee94: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x7bee94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x7bee98: 0x2407ff0f  addiu       $a3, $zero, -0xF1
    ctx->pc = 0x7bee98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x7bee9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7bee9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7beea0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x7beea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x7beea4: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x7beea4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7beea8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7beea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7beeac: 0x240700e0  addiu       $a3, $zero, 0xE0
    ctx->pc = 0x7beeacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x7beeb0: 0x24c67a20  addiu       $a2, $a2, 0x7A20
    ctx->pc = 0x7beeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31264));
    // 0x7beeb4: 0x90c80020  lbu         $t0, 0x20($a2)
    ctx->pc = 0x7beeb4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x7beeb8: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7beeb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7beebc: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7beebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7beec0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7beec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x7beec4: 0xfd630008  sd          $v1, 0x8($t3)
    ctx->pc = 0x7beec4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 3));
    // 0x7beec8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x7beec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7beecc: 0xfd227e30  sd          $v0, 0x7E30($t1)
    ctx->pc = 0x7beeccu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 32304), GPR_U64(ctx, 2));
    // 0x7beed0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7beed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7beed4: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x7BEED4u;
    {
        const bool branch_taken_0x7beed4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEED4u;
        // 0x7beed8: 0xfd650018  sd          $a1, 0x18($t3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 11), 24), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7beed4) {
            ctx->pc = 0x7BEF04u;
            goto label_7bef04;
        }
    }
    ctx->pc = 0x7BEEDCu;
    // 0x7beedc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7beedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7beee0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7beee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7beee4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7beee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7beee8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7beee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7beeec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7beeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7beef0: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x7beef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
    // 0x7beef4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x7beef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x7beef8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7beef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7beefc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7BEEFCu;
    {
        const bool branch_taken_0x7beefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEEFCu;
        // 0x7bef00: 0xfd620010  sd          $v0, 0x10($t3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7beefc) {
            ctx->pc = 0x7BEF2Cu;
            goto label_7bef2c;
        }
    }
    ctx->pc = 0x7BEF04u;
label_7bef04:
    // 0x7bef04: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7bef04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7bef08: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x7bef08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7bef0c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bef0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bef10: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7bef10u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7bef14: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7bef14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7bef18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bef18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7bef1c: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x7bef1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x7bef20: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x7bef20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x7bef24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7bef24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7bef28: 0xfd630010  sd          $v1, 0x10($t3)
    ctx->pc = 0x7bef28u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 3));
label_7bef2c:
    // 0x7bef2c: 0x25427a20  addiu       $v0, $t2, 0x7A20
    ctx->pc = 0x7bef2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 31264));
    // 0x7bef30: 0x25897e30  addiu       $t1, $t4, 0x7E30
    ctx->pc = 0x7bef30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 32304));
    // 0x7bef34: 0x90440020  lbu         $a0, 0x20($v0)
    ctx->pc = 0x7bef34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x7bef38: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x7bef38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x7bef3c: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BEF3Cu;
    {
        const bool branch_taken_0x7bef3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEF3Cu;
        // 0x7bef40: 0xfd230028  sd          $v1, 0x28($t1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 9), 40), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bef3c) {
            ctx->pc = 0x7BEF64u;
            goto label_7bef64;
        }
    }
    ctx->pc = 0x7BEF44u;
    // 0x7bef44: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7bef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7bef48: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7bef48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7bef4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7bef50: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7bef50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7bef54: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bef54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bef58: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x7bef58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
    // 0x7bef5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7BEF5Cu;
    {
        const bool branch_taken_0x7bef5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEF5Cu;
        // 0x7bef60: 0x31c3c  dsll32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bef5c) {
            ctx->pc = 0x7BEF84u;
            goto label_7bef84;
        }
    }
    ctx->pc = 0x7BEF64u;
label_7bef64:
    // 0x7bef64: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x7bef64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x7bef68: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7bef68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7bef6c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x7bef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x7bef70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7bef74: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bef74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bef78: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7bef78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7bef7c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x7bef7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x7bef80: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x7bef80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
label_7bef84:
    // 0x7bef84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bef84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bef88: 0x3e00008  jr          $ra
    ctx->pc = 0x7BEF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BEF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BEF88u;
        // 0x7bef8c: 0xfd220020  sd          $v0, 0x20($t1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 9), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BEF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BEF90u;
}

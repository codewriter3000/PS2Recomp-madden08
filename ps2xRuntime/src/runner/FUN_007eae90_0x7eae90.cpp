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

// Function: FUN_007eae90
// Address: 0x7eae90 - 0x7eafa0
void FUN_007eae90_0x7eae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007eae90_0x7eae90");
#endif

    switch (ctx->pc) {
        case 0x7eaed4u: goto label_7eaed4;
        case 0x7eaee0u: goto label_7eaee0;
        case 0x7eaefcu: goto label_7eaefc;
        case 0x7eaf18u: goto label_7eaf18;
        case 0x7eaf20u: goto label_7eaf20;
        case 0x7eaf78u: goto label_7eaf78;
        case 0x7eaf8cu: goto label_7eaf8c;
        default: break;
    }

    ctx->pc = 0x7eae90u;

    // 0x7eae90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7eae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7eae94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7eae94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7eae98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7eae98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7eae9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7eae9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7eaea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7eaea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eaea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eaea8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7eaea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eaeac: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7eaeacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7eaeb0: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x7eaeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7eaeb4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7eaeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7eaeb8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7eaeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x7eaebc: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x7eaebcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x7eaec0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7eaec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7eaec4: 0xa6060002  sh          $a2, 0x2($s0)
    ctx->pc = 0x7eaec4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x7eaec8: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x7eaec8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x7eaecc: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EAECCu;
    SET_GPR_U32(ctx, 31, 0x7EAED4u);
    ctx->pc = 0x7EAED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAECCu;
    // 0x7eaed0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EAECCu, 0x7EAED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAED4u;
label_7eaed4:
    // 0x7eaed4: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x7eaed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7eaed8: 0xc1faff0  jal         func_7EBFC0
    ctx->pc = 0x7EAED8u;
    SET_GPR_U32(ctx, 31, 0x7EAEE0u);
    ctx->pc = 0x7EAEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAED8u;
    // 0x7eaedc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBFC0u, 0x7EAED8u, 0x7EAEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAEE0u;
label_7eaee0:
    // 0x7eaee0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x7eaee0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x7eaee4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7eaee4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7eaee8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7eaee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaeec: 0x24c61738  addiu       $a2, $a2, 0x1738
    ctx->pc = 0x7eaeecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5944));
    // 0x7eaef0: 0x24e7f6e8  addiu       $a3, $a3, -0x918
    ctx->pc = 0x7eaef0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964968));
    // 0x7eaef4: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x7EAEF4u;
    SET_GPR_U32(ctx, 31, 0x7EAEFCu);
    ctx->pc = 0x7EAEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAEF4u;
    // 0x7eaef8: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x7EAEF4u, 0x7EAEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAEFCu;
label_7eaefc:
    // 0x7eaefc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7eaefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaf00: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7eaf00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7eaf04: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x7eaf04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x7eaf08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7eaf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7eaf0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7eaf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaf10: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x7EAF10u;
    SET_GPR_U32(ctx, 31, 0x7EAF18u);
    ctx->pc = 0x7EAF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAF10u;
    // 0x7eaf14: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x7EAF10u, 0x7EAF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAF18u;
label_7eaf18:
    // 0x7eaf18: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x7EAF18u;
    SET_GPR_U32(ctx, 31, 0x7EAF20u);
    ctx->pc = 0x7EAF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAF18u;
    // 0x7eaf1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x7EAF18u, 0x7EAF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAF20u;
label_7eaf20:
    // 0x7eaf20: 0x90480004  lbu         $t0, 0x4($v0)
    ctx->pc = 0x7eaf20u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7eaf24: 0x340a8000  ori         $t2, $zero, 0x8000
    ctx->pc = 0x7eaf24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7eaf28: 0xa54f8  dsll        $t2, $t2, 19
    ctx->pc = 0x7eaf28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 19);
    // 0x7eaf2c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7eaf2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7eaf30: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x7eaf30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7eaf34: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x7eaf34u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x7eaf38: 0x843b8  dsll        $t0, $t0, 14
    ctx->pc = 0x7eaf38u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 14);
    // 0x7eaf3c: 0x90460006  lbu         $a2, 0x6($v0)
    ctx->pc = 0x7eaf3cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7eaf40: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x7eaf40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x7eaf44: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x7eaf44u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x7eaf48: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x7eaf48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x7eaf4c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7eaf4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7eaf50: 0x636b8  dsll        $a2, $a2, 26
    ctx->pc = 0x7eaf50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 26);
    // 0x7eaf54: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7eaf54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7eaf58: 0x73fb8  dsll        $a3, $a3, 30
    ctx->pc = 0x7eaf58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 30);
    // 0x7eaf5c: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7eaf5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7eaf60: 0xfe000038  sd          $zero, 0x38($s0)
    ctx->pc = 0x7eaf60u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 56), GPR_U64(ctx, 0));
    // 0x7eaf64: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x7eaf64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x7eaf68: 0xfe090030  sd          $t1, 0x30($s0)
    ctx->pc = 0x7eaf68u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 48), GPR_U64(ctx, 9));
    // 0x7eaf6c: 0xfe030028  sd          $v1, 0x28($s0)
    ctx->pc = 0x7eaf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 3));
    // 0x7eaf70: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EAF70u;
    SET_GPR_U32(ctx, 31, 0x7EAF78u);
    ctx->pc = 0x7EAF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAF70u;
    // 0x7eaf74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EAF70u, 0x7EAF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAF78u;
label_7eaf78:
    // 0x7eaf78: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x7eaf78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7eaf7c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7eaf7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaf80: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x7eaf80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7eaf84: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7EAF84u;
    SET_GPR_U32(ctx, 31, 0x7EAF8Cu);
    ctx->pc = 0x7EAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAF84u;
    // 0x7eaf88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7EAF84u, 0x7EAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAF8Cu;
label_7eaf8c:
    // 0x7eaf8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7eaf8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eaf90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7eaf90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eaf94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eaf94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eaf98: 0x3e00008  jr          $ra
    ctx->pc = 0x7EAF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EAF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAF98u;
        // 0x7eaf9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EAF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EAFA0u;
}

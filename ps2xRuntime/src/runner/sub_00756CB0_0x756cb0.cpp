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

// Function: sub_00756CB0
// Address: 0x756cb0 - 0x756dc8
void sub_00756CB0_0x756cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00756CB0_0x756cb0");
#endif

    switch (ctx->pc) {
        case 0x756cf4u: goto label_756cf4;
        case 0x756d0cu: goto label_756d0c;
        case 0x756d1cu: goto label_756d1c;
        case 0x756d28u: goto label_756d28;
        case 0x756d34u: goto label_756d34;
        case 0x756d44u: goto label_756d44;
        case 0x756d50u: goto label_756d50;
        case 0x756d5cu: goto label_756d5c;
        case 0x756d68u: goto label_756d68;
        case 0x756d74u: goto label_756d74;
        case 0x756d84u: goto label_756d84;
        case 0x756d94u: goto label_756d94;
        default: break;
    }

    ctx->pc = 0x756cb0u;

    // 0x756cb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x756cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x756cb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x756cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x756cb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x756cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x756cbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x756cbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756cc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x756cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x756cc4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x756cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x756cc8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x756cc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ccc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x756cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x756cd0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x756cd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756cd4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x756cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x756cd8: 0x26b306dc  addiu       $s3, $s5, 0x6DC
    ctx->pc = 0x756cd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 1756));
    // 0x756cdc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x756cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x756ce0: 0x30f600ff  andi        $s6, $a3, 0xFF
    ctx->pc = 0x756ce0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x756ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x756ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x756ce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x756ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756cec: 0xc204876  jal         func_8121D8
    ctx->pc = 0x756CECu;
    SET_GPR_U32(ctx, 31, 0x756CF4u);
    ctx->pc = 0x756CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756CECu;
    // 0x756cf0: 0x8ea401b4  lw          $a0, 0x1B4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x756CECu, 0x756CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756CF4u;
label_756cf4:
    // 0x756cf4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x756CF4u;
    {
        const bool branch_taken_0x756cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x756CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756CF4u;
        // 0x756cf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756cf4) {
            ctx->pc = 0x756D9Cu;
            goto label_756d9c;
        }
    }
    ctx->pc = 0x756CFCu;
    // 0x756cfc: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x756cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x756d00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x756d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d04: 0xc204472  jal         func_8111C8
    ctx->pc = 0x756D04u;
    SET_GPR_U32(ctx, 31, 0x756D0Cu);
    ctx->pc = 0x756D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D04u;
    // 0x756d08: 0x26900110  addiu       $s0, $s4, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x756D04u, 0x756D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D0Cu;
label_756d0c:
    // 0x756d0c: 0x26510018  addiu       $s1, $s2, 0x18
    ctx->pc = 0x756d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x756d10: 0x8e850064  lw          $a1, 0x64($s4)
    ctx->pc = 0x756d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    // 0x756d14: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x756D14u;
    SET_GPR_U32(ctx, 31, 0x756D1Cu);
    ctx->pc = 0x756D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D14u;
    // 0x756d18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x756D14u, 0x756D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D1Cu;
label_756d1c:
    // 0x756d1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x756d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d20: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x756D20u;
    SET_GPR_U32(ctx, 31, 0x756D28u);
    ctx->pc = 0x756D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D20u;
    // 0x756d24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x756D20u, 0x756D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D28u;
label_756d28:
    // 0x756d28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x756d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d2c: 0xc205686  jal         func_815A18
    ctx->pc = 0x756D2Cu;
    SET_GPR_U32(ctx, 31, 0x756D34u);
    ctx->pc = 0x756D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D2Cu;
    // 0x756d30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x756D2Cu, 0x756D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D34u;
label_756d34:
    // 0x756d34: 0x26a60714  addiu       $a2, $s5, 0x714
    ctx->pc = 0x756d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1812));
    // 0x756d38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x756d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d3c: 0xc20569a  jal         func_815A68
    ctx->pc = 0x756D3Cu;
    SET_GPR_U32(ctx, 31, 0x756D44u);
    ctx->pc = 0x756D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D3Cu;
    // 0x756d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x756D3Cu, 0x756D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D44u;
label_756d44:
    // 0x756d44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x756d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d48: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x756D48u;
    SET_GPR_U32(ctx, 31, 0x756D50u);
    ctx->pc = 0x756D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D48u;
    // 0x756d4c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x756D48u, 0x756D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D50u;
label_756d50:
    // 0x756d50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d54: 0xc205376  jal         func_814DD8
    ctx->pc = 0x756D54u;
    SET_GPR_U32(ctx, 31, 0x756D5Cu);
    ctx->pc = 0x756D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D54u;
    // 0x756d58: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814DD8u, 0x756D54u, 0x756D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D5Cu;
label_756d5c:
    // 0x756d5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x756d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d60: 0xc205688  jal         func_815A20
    ctx->pc = 0x756D60u;
    SET_GPR_U32(ctx, 31, 0x756D68u);
    ctx->pc = 0x756D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D60u;
    // 0x756d64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A20u, 0x756D60u, 0x756D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D68u;
label_756d68:
    // 0x756d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d6c: 0xc205398  jal         func_814E60
    ctx->pc = 0x756D6Cu;
    SET_GPR_U32(ctx, 31, 0x756D74u);
    ctx->pc = 0x756D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D6Cu;
    // 0x756d70: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E60u, 0x756D6Cu, 0x756D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D74u;
label_756d74:
    // 0x756d74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x756d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d78: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x756d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x756d7c: 0xc204702  jal         func_811C08
    ctx->pc = 0x756D7Cu;
    SET_GPR_U32(ctx, 31, 0x756D84u);
    ctx->pc = 0x756D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D7Cu;
    // 0x756d80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x756D7Cu, 0x756D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D84u;
label_756d84:
    // 0x756d84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x756d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d88: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x756d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756d8c: 0xc204702  jal         func_811C08
    ctx->pc = 0x756D8Cu;
    SET_GPR_U32(ctx, 31, 0x756D94u);
    ctx->pc = 0x756D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756D8Cu;
    // 0x756d90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x756D8Cu, 0x756D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756D94u;
label_756d94:
    // 0x756d94: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x756d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x756d98: 0xa6a2011e  sh          $v0, 0x11E($s5)
    ctx->pc = 0x756d98u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 286), (uint16_t)GPR_U32(ctx, 2));
label_756d9c:
    // 0x756d9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x756d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x756da0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x756da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x756da4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x756da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x756da8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x756da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x756dac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x756dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x756db0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x756db0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x756db4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x756db4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x756db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x756db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x756dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x756DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x756DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756DBCu;
        // 0x756dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x756DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756DC4u;
    // 0x756dc4: 0x0  nop
    ctx->pc = 0x756dc4u;
    // NOP
}

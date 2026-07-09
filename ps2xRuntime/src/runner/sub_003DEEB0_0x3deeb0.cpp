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

// Function: sub_003DEEB0
// Address: 0x3deeb0 - 0x3df038
void sub_003DEEB0_0x3deeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DEEB0_0x3deeb0");
#endif

    switch (ctx->pc) {
        case 0x3deeccu: goto label_3deecc;
        case 0x3def00u: goto label_3def00;
        case 0x3def20u: goto label_3def20;
        case 0x3def6cu: goto label_3def6c;
        case 0x3def7cu: goto label_3def7c;
        case 0x3def88u: goto label_3def88;
        case 0x3def98u: goto label_3def98;
        case 0x3defa0u: goto label_3defa0;
        case 0x3defc0u: goto label_3defc0;
        case 0x3deff4u: goto label_3deff4;
        case 0x3df018u: goto label_3df018;
        default: break;
    }

    ctx->pc = 0x3deeb0u;

    // 0x3deeb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3deeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3deeb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3deeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3deeb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3deeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3deebc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3deebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3deec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3deec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3deec4: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3DEEC4u;
    SET_GPR_U32(ctx, 31, 0x3DEECCu);
    ctx->pc = 0x3DEEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEEC4u;
    // 0x3deec8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DEEC4u, 0x3DEECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEECCu;
label_3deecc:
    // 0x3deecc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3deeccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deed0: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x3deed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3deed4: 0x24020fff  addiu       $v0, $zero, 0xFFF
    ctx->pc = 0x3deed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x3deed8: 0x24042000  addiu       $a0, $zero, 0x2000
    ctx->pc = 0x3deed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x3deedc: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x3deedcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x3deee0: 0x3c057061  lui         $a1, 0x7061
    ctx->pc = 0x3deee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28769 << 16));
    // 0x3deee4: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x3deee4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x3deee8: 0x34a57269  ori         $a1, $a1, 0x7269
    ctx->pc = 0x3deee8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29289);
    // 0x3deeec: 0x2a422001  slti        $v0, $s2, 0x2001
    ctx->pc = 0x3deeecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8193) ? 1 : 0);
    // 0x3deef0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3deef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3deef4: 0x82900a  movz        $s2, $a0, $v0
    ctx->pc = 0x3deef4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
    // 0x3deef8: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3DEEF8u;
    SET_GPR_U32(ctx, 31, 0x3DEF00u);
    ctx->pc = 0x3DEEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEEF8u;
    // 0x3deefc: 0x264400e4  addiu       $a0, $s2, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DEEF8u, 0x3DEF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEF00u;
label_3def00:
    // 0x3def00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3def00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3def04: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DEF04u;
    {
        const bool branch_taken_0x3def04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DEF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEF04u;
        // 0x3def08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3def04) {
            ctx->pc = 0x3DEF14u;
            goto label_3def14;
        }
    }
    ctx->pc = 0x3DEF0Cu;
    // 0x3def0c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x3DEF0Cu;
    {
        const bool branch_taken_0x3def0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DEF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEF0Cu;
        // 0x3def10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3def0c) {
            ctx->pc = 0x3DF01Cu;
            goto label_3df01c;
        }
    }
    ctx->pc = 0x3DEF14u;
label_3def14:
    // 0x3def14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3def14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3def18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DEF18u;
    SET_GPR_U32(ctx, 31, 0x3DEF20u);
    ctx->pc = 0x3DEF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEF18u;
    // 0x3def1c: 0x240600a4  addiu       $a2, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DEF18u, 0x3DEF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEF20u;
label_3def20:
    // 0x3def20: 0x2403ffc0  addiu       $v1, $zero, -0x40
    ctx->pc = 0x3def20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x3def24: 0x26270063  addiu       $a3, $s1, 0x63
    ctx->pc = 0x3def24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 99));
    // 0x3def28: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x3def28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x3def2c: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3def2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3def30: 0x24e50040  addiu       $a1, $a3, 0x40
    ctx->pc = 0x3def30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x3def34: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3def34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3def38: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x3def38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x3def3c: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x3def3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x3def40: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x3def40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3def44: 0x24e20080  addiu       $v0, $a3, 0x80
    ctx->pc = 0x3def44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x3def48: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x3def48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x3def4c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3def4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3def50: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x3def50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
    // 0x3def54: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3def54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3def58: 0xae32001c  sw          $s2, 0x1C($s1)
    ctx->pc = 0x3def58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 18));
    // 0x3def5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3def5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3def60: 0xae27000c  sw          $a3, 0xC($s1)
    ctx->pc = 0x3def60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 7));
    // 0x3def64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DEF64u;
    SET_GPR_U32(ctx, 31, 0x3DEF6Cu);
    ctx->pc = 0x3DEF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEF64u;
    // 0x3def68: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DEF64u, 0x3DEF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEF6Cu;
label_3def6c:
    // 0x3def6c: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x3def6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3def70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3def70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3def74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DEF74u;
    SET_GPR_U32(ctx, 31, 0x3DEF7Cu);
    ctx->pc = 0x3DEF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEF74u;
    // 0x3def78: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DEF74u, 0x3DEF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEF7Cu;
label_3def7c:
    // 0x3def7c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3def7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3def80: 0xc207fe6  jal         func_81FF98
    ctx->pc = 0x3DEF80u;
    SET_GPR_U32(ctx, 31, 0x3DEF88u);
    ctx->pc = 0x3DEF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEF80u;
    // 0x3def84: 0x24850020  addiu       $a1, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FF98u, 0x3DEF80u, 0x3DEF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEF88u;
label_3def88:
    // 0x3def88: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3def88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3def8c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x3def8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3def90: 0xc207fe6  jal         func_81FF98
    ctx->pc = 0x3DEF90u;
    SET_GPR_U32(ctx, 31, 0x3DEF98u);
    ctx->pc = 0x3DEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEF90u;
    // 0x3def94: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FF98u, 0x3DEF90u, 0x3DEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEF98u;
label_3def98:
    // 0x3def98: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x3DEF98u;
    SET_GPR_U32(ctx, 31, 0x3DEFA0u);
    ctx->pc = 0x3DEF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEF98u;
    // 0x3def9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x3DEF98u, 0x3DEFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEFA0u;
label_3defa0:
    // 0x3defa0: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3defa0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3defa4: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3defa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3defa8: 0x26104990  addiu       $s0, $s0, 0x4990
    ctx->pc = 0x3defa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18832));
    // 0x3defac: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3defacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3defb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3defb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3defb4: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3defb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3defb8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DEFB8u;
    SET_GPR_U32(ctx, 31, 0x3DEFC0u);
    ctx->pc = 0x3DEFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEFB8u;
    // 0x3defbc: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DEFB8u, 0x3DEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEFC0u;
label_3defc0:
    // 0x3defc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3defc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3defc4: 0x26220004  addiu       $v0, $s1, 0x4
    ctx->pc = 0x3defc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3defc8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3defc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3defcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3defccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3defd0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3defd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3defd4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3defd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3defd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3defd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3defdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3defdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3defe0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3defe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3defe4: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x3defe4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3defe8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3defe8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3defec: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DEFECu;
    SET_GPR_U32(ctx, 31, 0x3DEFF4u);
    ctx->pc = 0x3DEFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DEFECu;
    // 0x3deff0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DEFECu, 0x3DEFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DEFF4u;
label_3deff4:
    // 0x3deff4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3deff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3deff8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3DEFF8u;
    {
        const bool branch_taken_0x3deff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DEFF8u;
        // 0x3deffc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3deff8) {
            ctx->pc = 0x3DF01Cu;
            goto label_3df01c;
        }
    }
    ctx->pc = 0x3DF000u;
    // 0x3df000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3df000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df004: 0x3c057061  lui         $a1, 0x7061
    ctx->pc = 0x3df004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28769 << 16));
    // 0x3df008: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3df008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3df00c: 0x34a57269  ori         $a1, $a1, 0x7269
    ctx->pc = 0x3df00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29289);
    // 0x3df010: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DF010u;
    SET_GPR_U32(ctx, 31, 0x3DF018u);
    ctx->pc = 0x3DF014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF010u;
    // 0x3df014: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DF010u, 0x3DF018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF018u;
label_3df018:
    // 0x3df018: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3df018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3df01c:
    // 0x3df01c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3df01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3df020: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3df020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df024: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3df024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df02c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF02Cu;
        // 0x3df030: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF034u;
    // 0x3df034: 0x0  nop
    ctx->pc = 0x3df034u;
    // NOP
}

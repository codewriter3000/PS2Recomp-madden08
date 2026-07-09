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

// Function: sub_003FCA38
// Address: 0x3fca38 - 0x3fcc08
void sub_003FCA38_0x3fca38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FCA38_0x3fca38");
#endif

    switch (ctx->pc) {
        case 0x3fca70u: goto label_3fca70;
        case 0x3fca8cu: goto label_3fca8c;
        case 0x3fcaa4u: goto label_3fcaa4;
        case 0x3fcabcu: goto label_3fcabc;
        case 0x3fcad4u: goto label_3fcad4;
        case 0x3fcb00u: goto label_3fcb00;
        case 0x3fcb1cu: goto label_3fcb1c;
        case 0x3fcb4cu: goto label_3fcb4c;
        case 0x3fcb5cu: goto label_3fcb5c;
        case 0x3fcb6cu: goto label_3fcb6c;
        case 0x3fcb80u: goto label_3fcb80;
        case 0x3fcba8u: goto label_3fcba8;
        case 0x3fcbb0u: goto label_3fcbb0;
        default: break;
    }

    ctx->pc = 0x3fca38u;

    // 0x3fca38: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3fca38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x3fca3c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x3fca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x3fca40: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x3fca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x3fca44: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3fca44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fca48: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x3fca48u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fca4c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3fca4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x3fca50: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3fca50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x3fca54: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3fca54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x3fca58: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3fca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x3fca5c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3fca5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x3fca60: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x3fca60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x3fca64: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3fca64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3fca68: 0xc0ff1b0  jal         func_3FC6C0
    ctx->pc = 0x3FCA68u;
    SET_GPR_U32(ctx, 31, 0x3FCA70u);
    ctx->pc = 0x3FCA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCA68u;
    // 0x3fca6c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC6C0u, 0x3FCA68u, 0x3FCA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCA70u;
label_3fca70:
    // 0x3fca70: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x3FCA70u;
    {
        const bool branch_taken_0x3fca70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FCA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCA70u;
        // 0x3fca74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fca70) {
            ctx->pc = 0x3FCBD8u;
            goto label_3fcbd8;
        }
    }
    ctx->pc = 0x3FCA78u;
    // 0x3fca78: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3fca78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fca7c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fca7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fca80: 0x24a527a0  addiu       $a1, $a1, 0x27A0
    ctx->pc = 0x3fca80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10144));
    // 0x3fca84: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FCA84u;
    SET_GPR_U32(ctx, 31, 0x3FCA8Cu);
    ctx->pc = 0x3FCA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCA84u;
    // 0x3fca88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FCA84u, 0x3FCA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCA8Cu;
label_3fca8c:
    // 0x3fca8c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3fca8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fca90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fca90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fca94: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3fca94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fca98: 0x24a527b0  addiu       $a1, $a1, 0x27B0
    ctx->pc = 0x3fca98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10160));
    // 0x3fca9c: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FCA9Cu;
    SET_GPR_U32(ctx, 31, 0x3FCAA4u);
    ctx->pc = 0x3FCAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCA9Cu;
    // 0x3fcaa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FCA9Cu, 0x3FCAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCAA4u;
label_3fcaa4:
    // 0x3fcaa4: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3fcaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fcaa8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fcaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fcaac: 0x24a527c0  addiu       $a1, $a1, 0x27C0
    ctx->pc = 0x3fcaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10176));
    // 0x3fcab0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3fcab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcab4: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FCAB4u;
    SET_GPR_U32(ctx, 31, 0x3FCABCu);
    ctx->pc = 0x3FCAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCAB4u;
    // 0x3fcab8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FCAB4u, 0x3FCABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCABCu;
label_3fcabc:
    // 0x3fcabc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3fcabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fcac0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fcac0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fcac4: 0x24a527d0  addiu       $a1, $a1, 0x27D0
    ctx->pc = 0x3fcac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10192));
    // 0x3fcac8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3fcac8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcacc: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FCACCu;
    SET_GPR_U32(ctx, 31, 0x3FCAD4u);
    ctx->pc = 0x3FCAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCACCu;
    // 0x3fcad0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FCACCu, 0x3FCAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCAD4u;
label_3fcad4:
    // 0x3fcad4: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fcad4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fcad8: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x3fcad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3fcadc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3fcadcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fcae0: 0x26102750  addiu       $s0, $s0, 0x2750
    ctx->pc = 0x3fcae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10064));
    // 0x3fcae4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fcae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fcae8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3fcae8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcaec: 0x24a52760  addiu       $a1, $a1, 0x2760
    ctx->pc = 0x3fcaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10080));
    // 0x3fcaf0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3fcaf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcaf4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3fcaf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3fcaf8: 0xc100bfe  jal         func_402FF8
    ctx->pc = 0x3FCAF8u;
    SET_GPR_U32(ctx, 31, 0x3FCB00u);
    ctx->pc = 0x3FCAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCAF8u;
    // 0x3fcafc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402FF8u, 0x3FCAF8u, 0x3FCB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCB00u;
label_3fcb00:
    // 0x3fcb00: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3fcb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fcb04: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fcb04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fcb08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3fcb08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcb0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3fcb0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcb10: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3fcb10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3fcb14: 0xc100bfe  jal         func_402FF8
    ctx->pc = 0x3FCB14u;
    SET_GPR_U32(ctx, 31, 0x3FCB1Cu);
    ctx->pc = 0x3FCB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCB14u;
    // 0x3fcb18: 0x24a527e0  addiu       $a1, $a1, 0x27E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402FF8u, 0x3FCB14u, 0x3FCB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCB1Cu;
label_3fcb1c:
    // 0x3fcb1c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x3fcb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3fcb20: 0x2aa20041  slti        $v0, $s5, 0x41
    ctx->pc = 0x3fcb20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x3fcb24: 0x62a80a  movz        $s5, $v1, $v0
    ctx->pc = 0x3fcb24u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
    // 0x3fcb28: 0x71880a  movz        $s1, $v1, $s1
    ctx->pc = 0x3fcb28u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x3fcb2c: 0xaed10064  sw          $s1, 0x64($s6)
    ctx->pc = 0x3fcb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 100), GPR_U32(ctx, 17));
    // 0x3fcb30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3fcb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcb34: 0xaed40068  sw          $s4, 0x68($s6)
    ctx->pc = 0x3fcb34u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 104), GPR_U32(ctx, 20));
    // 0x3fcb38: 0x26c40020  addiu       $a0, $s6, 0x20
    ctx->pc = 0x3fcb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x3fcb3c: 0xaed3006c  sw          $s3, 0x6C($s6)
    ctx->pc = 0x3fcb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 108), GPR_U32(ctx, 19));
    // 0x3fcb40: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3fcb40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3fcb44: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FCB44u;
    SET_GPR_U32(ctx, 31, 0x3FCB4Cu);
    ctx->pc = 0x3FCB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCB44u;
    // 0x3fcb48: 0xaed50060  sw          $s5, 0x60($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 96), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FCB44u, 0x3FCB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCB4Cu;
label_3fcb4c:
    // 0x3fcb4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fcb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcb50: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3fcb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcb54: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FCB54u;
    SET_GPR_U32(ctx, 31, 0x3FCB5Cu);
    ctx->pc = 0x3FCB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCB54u;
    // 0x3fcb58: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FCB54u, 0x3FCB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCB5Cu;
label_3fcb5c:
    // 0x3fcb5c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fcb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fcb60: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3fcb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fcb64: 0xc100a24  jal         func_402890
    ctx->pc = 0x3FCB64u;
    SET_GPR_U32(ctx, 31, 0x3FCB6Cu);
    ctx->pc = 0x3FCB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCB64u;
    // 0x3fcb68: 0x24a527e8  addiu       $a1, $a1, 0x27E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402890u, 0x3FCB64u, 0x3FCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCB6Cu;
label_3fcb6c:
    // 0x3fcb6c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3FCB6Cu;
    {
        const bool branch_taken_0x3fcb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCB6Cu;
        // 0x3fcb70: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcb6c) {
            ctx->pc = 0x3FCBD4u;
            goto label_3fcbd4;
        }
    }
    ctx->pc = 0x3FCB74u;
    // 0x3fcb74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3fcb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcb78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FCB78u;
    {
        const bool branch_taken_0x3fcb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCB78u;
        // 0x3fcb7c: 0x26b1ffff  addiu       $s1, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcb78) {
            ctx->pc = 0x3FCB84u;
            goto label_3fcb84;
        }
    }
    ctx->pc = 0x3FCB80u;
label_3fcb80:
    // 0x3fcb80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3fcb80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3fcb84:
    // 0x3fcb84: 0x215102a  slt         $v0, $s0, $s5
    ctx->pc = 0x3fcb84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x3fcb88: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3FCB88u;
    {
        const bool branch_taken_0x3fcb88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCB88u;
        // 0x3fcb8c: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcb88) {
            ctx->pc = 0x3FCBB8u;
            goto label_3fcbb8;
        }
    }
    ctx->pc = 0x3FCB90u;
    // 0x3fcb90: 0x24040194  addiu       $a0, $zero, 0x194
    ctx->pc = 0x3fcb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x3fcb94: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x3fcb94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3fcb98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3fcb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcb9c: 0x24840070  addiu       $a0, $a0, 0x70
    ctx->pc = 0x3fcb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x3fcba0: 0xc0ff236  jal         func_3FC8D8
    ctx->pc = 0x3FCBA0u;
    SET_GPR_U32(ctx, 31, 0x3FCBA8u);
    ctx->pc = 0x3FCBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCBA0u;
    // 0x3fcba4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC8D8u, 0x3FCBA0u, 0x3FCBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCBA8u;
label_3fcba8:
    // 0x3fcba8: 0xc100ad0  jal         func_402B40
    ctx->pc = 0x3FCBA8u;
    SET_GPR_U32(ctx, 31, 0x3FCBB0u);
    ctx->pc = 0x3FCBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCBA8u;
    // 0x3fcbac: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402B40u, 0x3FCBA8u, 0x3FCBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCBB0u;
label_3fcbb0:
    // 0x3fcbb0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x3FCBB0u;
    {
        const bool branch_taken_0x3fcbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FCBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCBB0u;
        // 0x3fcbb4: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcbb0) {
            ctx->pc = 0x3FCB80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fcb80;
        }
    }
    ctx->pc = 0x3FCBB8u;
label_3fcbb8:
    // 0x3fcbb8: 0x12110006  beq         $s0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FCBB8u;
    {
        const bool branch_taken_0x3fcbb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x3FCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCBB8u;
        // 0x3fcbbc: 0x34038000  ori         $v1, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcbb8) {
            ctx->pc = 0x3FCBD4u;
            goto label_3fcbd4;
        }
    }
    ctx->pc = 0x3FCBC0u;
    // 0x3fcbc0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x3fcbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3fcbc4: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x3fcbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x3fcbc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fcbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3fcbcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FCBCCu;
    {
        const bool branch_taken_0x3fcbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FCBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCBCCu;
        // 0x3fcbd0: 0xac644e78  sw          $a0, 0x4E78($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20088), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcbcc) {
            ctx->pc = 0x3FCBD8u;
            goto label_3fcbd8;
        }
    }
    ctx->pc = 0x3FCBD4u;
label_3fcbd4:
    // 0x3fcbd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fcbd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fcbd8:
    // 0x3fcbd8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3fcbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3fcbdc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3fcbdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3fcbe0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3fcbe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3fcbe4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3fcbe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3fcbe8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3fcbe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3fcbec: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x3fcbecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3fcbf0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x3fcbf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3fcbf4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x3fcbf4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3fcbf8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3fcbf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fcbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FCBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FCC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCBFCu;
        // 0x3fcc00: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FCBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FCC04u;
    // 0x3fcc04: 0x0  nop
    ctx->pc = 0x3fcc04u;
    // NOP
}

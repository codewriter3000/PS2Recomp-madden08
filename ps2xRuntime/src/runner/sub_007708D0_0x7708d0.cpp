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

// Function: sub_007708D0
// Address: 0x7708d0 - 0x770998
void sub_007708D0_0x7708d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007708D0_0x7708d0");
#endif

    switch (ctx->pc) {
        case 0x770900u: goto label_770900;
        case 0x770910u: goto label_770910;
        case 0x770938u: goto label_770938;
        case 0x77094cu: goto label_77094c;
        case 0x770958u: goto label_770958;
        default: break;
    }

    ctx->pc = 0x7708d0u;

    // 0x7708d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7708d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7708d4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x7708d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x7708d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7708d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7708dc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7708dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7708e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7708e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7708e4: 0x248420a8  addiu       $a0, $a0, 0x20A8
    ctx->pc = 0x7708e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8360));
    // 0x7708e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7708e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7708ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7708ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7708f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7708f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7708f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7708f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7708f8: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7708F8u;
    SET_GPR_U32(ctx, 31, 0x770900u);
    ctx->pc = 0x7708FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7708F8u;
    // 0x7708fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7708F8u, 0x770900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770900u;
label_770900:
    // 0x770900: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x770900u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770904: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x770904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x770908: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x770908u;
    SET_GPR_U32(ctx, 31, 0x770910u);
    ctx->pc = 0x77090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770908u;
    // 0x77090c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x770908u, 0x770910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770910u;
label_770910:
    // 0x770910: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x770910u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x770914: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x770914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x770918: 0x8c839848  lw          $v1, -0x67B8($a0)
    ctx->pc = 0x770918u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x879848u));
    // 0x77091c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x77091cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x770920: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x770920u;
    {
        const bool branch_taken_0x770920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x770924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770920u;
        // 0x770924: 0x24949848  addiu       $s4, $a0, -0x67B8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770920) {
            ctx->pc = 0x770974u;
            goto label_770974;
        }
    }
    ctx->pc = 0x770928u;
    // 0x770928: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x770928u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x77092c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x77092cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x770930: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x770930u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x770934: 0x0  nop
    ctx->pc = 0x770934u;
    // NOP
label_770938:
    // 0x770938: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x770938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77093c: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x77093cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x770940: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x770940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x770944: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x770944u;
    SET_GPR_U32(ctx, 31, 0x77094Cu);
    ctx->pc = 0x770948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770944u;
    // 0x770948: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x770944u, 0x77094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77094Cu;
label_77094c:
    // 0x77094c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x77094cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x770950: 0xc1f64c0  jal         func_7D9300
    ctx->pc = 0x770950u;
    SET_GPR_U32(ctx, 31, 0x770958u);
    ctx->pc = 0x770954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770950u;
    // 0x770954: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9300u, 0x770950u, 0x770958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770958u;
label_770958:
    // 0x770958: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x770958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x77095c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x77095cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x770960: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x770960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x770964: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x770964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x770968: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x770968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77096c: 0x1471fff2  bne         $v1, $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x77096Cu;
    {
        const bool branch_taken_0x77096c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x770970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77096Cu;
        // 0x770970: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77096c) {
            ctx->pc = 0x770938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_770938;
        }
    }
    ctx->pc = 0x770974u;
label_770974:
    // 0x770974: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x770974u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x770978: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x770978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77097c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x77097cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x770980: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x770980u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x770984: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x770984u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x770988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77098c: 0x3e00008  jr          $ra
    ctx->pc = 0x77098Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77098Cu;
        // 0x770990: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77098Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770994u;
    // 0x770994: 0x0  nop
    ctx->pc = 0x770994u;
    // NOP
}

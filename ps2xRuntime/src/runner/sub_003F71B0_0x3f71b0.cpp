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

// Function: sub_003F71B0
// Address: 0x3f71b0 - 0x3f72b8
void sub_003F71B0_0x3f71b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F71B0_0x3f71b0");
#endif

    switch (ctx->pc) {
        case 0x3f71fcu: goto label_3f71fc;
        case 0x3f7224u: goto label_3f7224;
        case 0x3f723cu: goto label_3f723c;
        case 0x3f7254u: goto label_3f7254;
        case 0x3f7270u: goto label_3f7270;
        default: break;
    }

    ctx->pc = 0x3f71b0u;

    // 0x3f71b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3f71b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3f71b4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3f71b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3f71b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3f71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3f71bc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3f71bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f71c0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3f71c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3f71c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f71c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f71c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3f71c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3f71cc: 0x3c052367  lui         $a1, 0x2367
    ctx->pc = 0x3f71ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9063 << 16));
    // 0x3f71d0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3f71d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3f71d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f71d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f71d8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3f71d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3f71dc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3f71dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f71e0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3f71e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3f71e4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x3f71e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f71e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3f71e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3f71ec: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x3f71ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f71f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f71f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f71f4: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F71F4u;
    SET_GPR_U32(ctx, 31, 0x3F71FCu);
    ctx->pc = 0x3F71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F71F4u;
    // 0x3f71f8: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F71F4u, 0x3F71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F71FCu;
label_3f71fc:
    // 0x3f71fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3f71fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7200: 0x1660001f  bnez        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x3F7200u;
    {
        const bool branch_taken_0x3f7200 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7200u;
        // 0x3f7204: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7200) {
            ctx->pc = 0x3F7280u;
            goto label_3f7280;
        }
    }
    ctx->pc = 0x3F7208u;
    // 0x3f7208: 0x26300108  addiu       $s0, $s1, 0x108
    ctx->pc = 0x3f7208u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 264));
    // 0x3f720c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f720cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f7210: 0x24c61cc0  addiu       $a2, $a2, 0x1CC0
    ctx->pc = 0x3f7210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7360));
    // 0x3f7214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7218: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3f7218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3f721c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F721Cu;
    SET_GPR_U32(ctx, 31, 0x3F7224u);
    ctx->pc = 0x3F7220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F721Cu;
    // 0x3f7220: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F721Cu, 0x3F7224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7224u;
label_3f7224:
    // 0x3f7224: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f7224u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f7228: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f7228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f722c: 0x24c61c50  addiu       $a2, $a2, 0x1C50
    ctx->pc = 0x3f722cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7248));
    // 0x3f7230: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7234: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F7234u;
    SET_GPR_U32(ctx, 31, 0x3F723Cu);
    ctx->pc = 0x3F7238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7234u;
    // 0x3f7238: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F7234u, 0x3F723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F723Cu;
label_3f723c:
    // 0x3f723c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f723cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f7240: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f7240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7244: 0x24c61d78  addiu       $a2, $a2, 0x1D78
    ctx->pc = 0x3f7244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7544));
    // 0x3f7248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f724c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F724Cu;
    SET_GPR_U32(ctx, 31, 0x3F7254u);
    ctx->pc = 0x3F7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F724Cu;
    // 0x3f7250: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F724Cu, 0x3F7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7254u;
label_3f7254:
    // 0x3f7254: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F7254u;
    {
        const bool branch_taken_0x3f7254 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7254u;
        // 0x3f7258: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7254) {
            ctx->pc = 0x3F727Cu;
            goto label_3f727c;
        }
    }
    ctx->pc = 0x3F725Cu;
    // 0x3f725c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f7260: 0x24c61d80  addiu       $a2, $a2, 0x1D80
    ctx->pc = 0x3f7260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7552));
    // 0x3f7264: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3f7264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3f7268: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F7268u;
    SET_GPR_U32(ctx, 31, 0x3F7270u);
    ctx->pc = 0x3F726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F7268u;
    // 0x3f726c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F7268u, 0x3F7270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7270u;
label_3f7270:
    // 0x3f7270: 0xae36093c  sw          $s6, 0x93C($s1)
    ctx->pc = 0x3f7270u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2364), GPR_U32(ctx, 22));
    // 0x3f7274: 0xae350940  sw          $s5, 0x940($s1)
    ctx->pc = 0x3f7274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2368), GPR_U32(ctx, 21));
    // 0x3f7278: 0xae370944  sw          $s7, 0x944($s1)
    ctx->pc = 0x3f7278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2372), GPR_U32(ctx, 23));
label_3f727c:
    // 0x3f727c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3f727cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3f7280:
    // 0x3f7280: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3f7280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f7284: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3f7284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f7288: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3f7288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f728c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3f728cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f7290: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3f7290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f7294: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3f7294u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f7298: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3f7298u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f729c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3f729cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f72a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f72a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f72a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F72A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F72A4u;
        // 0x3f72a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F72A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F72ACu;
    // 0x3f72ac: 0x0  nop
    ctx->pc = 0x3f72acu;
    // NOP
    // 0x3f72b0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3f72b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3f72b4: 0x0  nop
    ctx->pc = 0x3f72b4u;
    // NOP
}

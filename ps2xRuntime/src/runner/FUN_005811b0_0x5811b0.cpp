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

// Function: FUN_005811b0
// Address: 0x5811b0 - 0x581270
void FUN_005811b0_0x5811b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005811b0_0x5811b0");
#endif

    switch (ctx->pc) {
        case 0x5811f8u: goto label_5811f8;
        case 0x581208u: goto label_581208;
        case 0x58121cu: goto label_58121c;
        case 0x58122cu: goto label_58122c;
        case 0x581240u: goto label_581240;
        case 0x581250u: goto label_581250;
        default: break;
    }

    ctx->pc = 0x5811b0u;

    // 0x5811b0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x5811b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x5811b4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x5811b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5811b8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5811b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5811bc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5811bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5811c0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5811c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5811c4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5811c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5811c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5811c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5811cc: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5811ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5811d0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5811d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5811d4: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x5811d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x5811d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5811d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5811dc: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x5811dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x5811e0: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x5811E0u;
    {
        const bool branch_taken_0x5811e0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x5811E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5811E0u;
        // 0x5811e4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5811e0) {
            ctx->pc = 0x581210u;
            goto label_581210;
        }
    }
    ctx->pc = 0x5811E8u;
    // 0x5811e8: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5811E8u;
    {
        const bool branch_taken_0x5811e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5811ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5811E8u;
        // 0x5811ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5811e8) {
            ctx->pc = 0x5811F8u;
            goto label_5811f8;
        }
    }
    ctx->pc = 0x5811F0u;
    // 0x5811f0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5811F0u;
    SET_GPR_U32(ctx, 31, 0x5811F8u);
    ctx->pc = 0x5811F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5811F0u;
    // 0x5811f4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5811F0u, 0x5811F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5811F8u;
label_5811f8:
    // 0x5811f8: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5811F8u;
    {
        const bool branch_taken_0x5811f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5811FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5811F8u;
        // 0x5811fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5811f8) {
            ctx->pc = 0x581250u;
            goto label_581250;
        }
    }
    ctx->pc = 0x581200u;
    // 0x581200: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581200u;
    SET_GPR_U32(ctx, 31, 0x581208u);
    ctx->pc = 0x581204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581200u;
    // 0x581204: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581200u, 0x581208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581208u;
label_581208:
    // 0x581208: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x581208u;
    {
        const bool branch_taken_0x581208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581208u;
        // 0x58120c: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581208) {
            ctx->pc = 0x581254u;
            goto label_581254;
        }
    }
    ctx->pc = 0x581210u;
label_581210:
    // 0x581210: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x581210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581214: 0xc16044a  jal         func_581128
    ctx->pc = 0x581214u;
    SET_GPR_U32(ctx, 31, 0x58121Cu);
    ctx->pc = 0x581218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581214u;
    // 0x581218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581128u, 0x581214u, 0x58121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58121Cu;
label_58121c:
    // 0x58121c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x58121cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x581220: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x581220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581224: 0xc16044a  jal         func_581128
    ctx->pc = 0x581224u;
    SET_GPR_U32(ctx, 31, 0x58122Cu);
    ctx->pc = 0x581228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581224u;
    // 0x581228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581128u, 0x581224u, 0x58122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58122Cu;
label_58122c:
    // 0x58122c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58122cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581230: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x581230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581234: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x581234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581238: 0xc12c928  jal         func_4B24A0
    ctx->pc = 0x581238u;
    SET_GPR_U32(ctx, 31, 0x581240u);
    ctx->pc = 0x58123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581238u;
    // 0x58123c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B24A0u, 0x581238u, 0x581240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581240u;
label_581240:
    // 0x581240: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x581240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581244: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x581244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581248: 0xc16073e  jal         func_581CF8
    ctx->pc = 0x581248u;
    SET_GPR_U32(ctx, 31, 0x581250u);
    ctx->pc = 0x58124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581248u;
    // 0x58124c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CF8u, 0x581248u, 0x581250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581250u;
label_581250:
    // 0x581250: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x581250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_581254:
    // 0x581254: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x581254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x581258: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x581258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x58125c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x58125cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x581260: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x581260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x581264: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x581264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x581268: 0x3e00008  jr          $ra
    ctx->pc = 0x581268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58126Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581268u;
        // 0x58126c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581270u;
}

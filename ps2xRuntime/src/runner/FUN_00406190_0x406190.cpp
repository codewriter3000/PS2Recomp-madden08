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

// Function: FUN_00406190
// Address: 0x406190 - 0x4062d0
void FUN_00406190_0x406190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00406190_0x406190");
#endif

    switch (ctx->pc) {
        case 0x4061d4u: goto label_4061d4;
        case 0x40621cu: goto label_40621c;
        case 0x406234u: goto label_406234;
        case 0x406280u: goto label_406280;
        case 0x4062a0u: goto label_4062a0;
        default: break;
    }

    ctx->pc = 0x406190u;

    // 0x406190: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x406190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x406194: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x406194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x406198: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x406198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x40619c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40619cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4061a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4061a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4061a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4061a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4061a8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4061a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4061ac: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4061acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4061b0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4061b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4061b4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x4061b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x4061b8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4061b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4061bc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4061bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4061c0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x4061c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4061c4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4061c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4061c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4061c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4061cc: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x4061CCu;
    SET_GPR_U32(ctx, 31, 0x4061D4u);
    ctx->pc = 0x4061D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4061CCu;
    // 0x4061d0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x4061CCu, 0x4061D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4061D4u;
label_4061d4:
    // 0x4061d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4061d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4061d8: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x4061d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4061dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4061DCu;
    {
        const bool branch_taken_0x4061dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4061E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4061DCu;
        // 0x4061e0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4061dc) {
            ctx->pc = 0x4061F8u;
            goto label_4061f8;
        }
    }
    ctx->pc = 0x4061E4u;
    // 0x4061e4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4061e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4061e8: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x4061e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
    // 0x4061ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4061ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4061f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4061F0u;
    {
        const bool branch_taken_0x4061f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4061F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4061F0u;
        // 0x4061f4: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4061f0) {
            ctx->pc = 0x4061FCu;
            goto label_4061fc;
        }
    }
    ctx->pc = 0x4061F8u;
label_4061f8:
    // 0x4061f8: 0x8c535078  lw          $s3, 0x5078($v0)
    ctx->pc = 0x4061f8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20600)));
label_4061fc:
    // 0x4061fc: 0x2630045c  addiu       $s0, $s1, 0x45C
    ctx->pc = 0x4061fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1116));
    // 0x406200: 0xa220045c  sb          $zero, 0x45C($s1)
    ctx->pc = 0x406200u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1116), (uint8_t)GPR_U32(ctx, 0));
    // 0x406204: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x406204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x406208: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x406208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40620c: 0x24c63258  addiu       $a2, $a2, 0x3258
    ctx->pc = 0x40620cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12888));
    // 0x406210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x406210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406214: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x406214u;
    SET_GPR_U32(ctx, 31, 0x40621Cu);
    ctx->pc = 0x406218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406214u;
    // 0x406218: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x406214u, 0x40621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40621Cu;
label_40621c:
    // 0x40621c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40621cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x406220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x406220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406224: 0x24c63268  addiu       $a2, $a2, 0x3268
    ctx->pc = 0x406224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12904));
    // 0x406228: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x406228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40622c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40622Cu;
    SET_GPR_U32(ctx, 31, 0x406234u);
    ctx->pc = 0x406230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40622Cu;
    // 0x406230: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40622Cu, 0x406234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406234u;
label_406234:
    // 0x406234: 0x8e2304e8  lw          $v1, 0x4E8($s1)
    ctx->pc = 0x406234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1256)));
    // 0x406238: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x406238u;
    {
        const bool branch_taken_0x406238 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x406238) {
            ctx->pc = 0x40623Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406238u;
            // 0x40623c: 0x8e2204ec  lw          $v0, 0x4EC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40624Cu;
            goto label_40624c;
        }
    }
    ctx->pc = 0x406240u;
    // 0x406240: 0x2961021  addu        $v0, $s4, $s6
    ctx->pc = 0x406240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x406244: 0xae2204e8  sw          $v0, 0x4E8($s1)
    ctx->pc = 0x406244u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1256), GPR_U32(ctx, 2));
    // 0x406248: 0x8e2204ec  lw          $v0, 0x4EC($s1)
    ctx->pc = 0x406248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1260)));
label_40624c:
    // 0x40624c: 0x1052000e  beq         $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x40624Cu;
    {
        const bool branch_taken_0x40624c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x406250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40624Cu;
        // 0x406250: 0x2442fffb  addiu       $v0, $v0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40624c) {
            ctx->pc = 0x406288u;
            goto label_406288;
        }
    }
    ctx->pc = 0x406254u;
    // 0x406254: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x406254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x406258: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x406258u;
    {
        const bool branch_taken_0x406258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406258u;
        // 0x40625c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406258) {
            ctx->pc = 0x406280u;
            goto label_406280;
        }
    }
    ctx->pc = 0x406260u;
    // 0x406260: 0x56420008  bnel        $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x406260u;
    {
        const bool branch_taken_0x406260 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x406260) {
            ctx->pc = 0x406264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406260u;
            // 0x406264: 0xae3204ec  sw          $s2, 0x4EC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 1260), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406284u;
            goto label_406284;
        }
    }
    ctx->pc = 0x406268u;
    // 0x406268: 0x56e00006  bnel        $s7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x406268u;
    {
        const bool branch_taken_0x406268 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x406268) {
            ctx->pc = 0x40626Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x406268u;
            // 0x40626c: 0xae3204ec  sw          $s2, 0x4EC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 1260), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x406284u;
            goto label_406284;
        }
    }
    ctx->pc = 0x406270u;
    // 0x406270: 0x8e25096c  lw          $a1, 0x96C($s1)
    ctx->pc = 0x406270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2412)));
    // 0x406274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x406274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x406278: 0xc10154e  jal         func_405538
    ctx->pc = 0x406278u;
    SET_GPR_U32(ctx, 31, 0x406280u);
    ctx->pc = 0x40627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406278u;
    // 0x40627c: 0x8e260968  lw          $a2, 0x968($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405538u, 0x406278u, 0x406280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x406280u;
label_406280:
    // 0x406280: 0xae3204ec  sw          $s2, 0x4EC($s1)
    ctx->pc = 0x406280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1260), GPR_U32(ctx, 18));
label_406284:
    // 0x406284: 0xae3404e8  sw          $s4, 0x4E8($s1)
    ctx->pc = 0x406284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1256), GPR_U32(ctx, 20));
label_406288:
    // 0x406288: 0x8e2204e8  lw          $v0, 0x4E8($s1)
    ctx->pc = 0x406288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1256)));
    // 0x40628c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x40628cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x406290: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x406290u;
    {
        const bool branch_taken_0x406290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x406294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406290u;
        // 0x406294: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x406290) {
            ctx->pc = 0x4062A4u;
            goto label_4062a4;
        }
    }
    ctx->pc = 0x406298u;
    // 0x406298: 0xc100eb4  jal         func_403AD0
    ctx->pc = 0x406298u;
    SET_GPR_U32(ctx, 31, 0x4062A0u);
    ctx->pc = 0x40629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x406298u;
    // 0x40629c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403AD0u, 0x406298u, 0x4062A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4062A0u;
label_4062a0:
    // 0x4062a0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4062a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4062a4:
    // 0x4062a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4062a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4062a8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4062a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4062ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4062acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4062b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4062b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4062b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4062b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4062b8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4062b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4062bc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4062bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4062c0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x4062c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4062c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4062c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4062c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4062C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4062CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4062C8u;
        // 0x4062cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4062C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4062D0u;
}

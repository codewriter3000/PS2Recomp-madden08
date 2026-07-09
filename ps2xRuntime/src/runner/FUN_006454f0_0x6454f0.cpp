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

// Function: FUN_006454f0
// Address: 0x6454f0 - 0x645678
void FUN_006454f0_0x6454f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006454f0_0x6454f0");
#endif

    switch (ctx->pc) {
        case 0x64552cu: goto label_64552c;
        case 0x645554u: goto label_645554;
        case 0x64556cu: goto label_64556c;
        case 0x645578u: goto label_645578;
        case 0x645594u: goto label_645594;
        case 0x6455f8u: goto label_6455f8;
        default: break;
    }

    ctx->pc = 0x6454f0u;

    // 0x6454f0: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x6454f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x6454f4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6454f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6454f8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x6454f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x6454fc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6454fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x645500: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x645500u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645504: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x645504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x645508: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x645508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x64550c: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x64550cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645510: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x645510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x645514: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x645514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x645518: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x645518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x64551c: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x64551cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x645520: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x645520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x645524: 0xc1913d0  jal         func_644F40
    ctx->pc = 0x645524u;
    SET_GPR_U32(ctx, 31, 0x64552Cu);
    ctx->pc = 0x645528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645524u;
    // 0x645528: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644F40u, 0x645524u, 0x64552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64552Cu;
label_64552c:
    // 0x64552c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x64552cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645530: 0x16800047  bnez        $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x645530u;
    {
        const bool branch_taken_0x645530 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x645534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645530u;
        // 0x645534: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645530) {
            ctx->pc = 0x645650u;
            goto label_645650;
        }
    }
    ctx->pc = 0x645538u;
    // 0x645538: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x645538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x64553c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x64553cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x645540: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x645540u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x645544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645548: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x645548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64554c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x64554Cu;
    SET_GPR_U32(ctx, 31, 0x645554u);
    ctx->pc = 0x645550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64554Cu;
    // 0x645550: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x64554Cu, 0x645554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645554u;
label_645554:
    // 0x645554: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x645554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x645558: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x645558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x64555c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x64555cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645560: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x645560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x645564: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x645564u;
    SET_GPR_U32(ctx, 31, 0x64556Cu);
    ctx->pc = 0x645568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x645564u;
    // 0x645568: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x645564u, 0x64556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64556Cu;
label_64556c:
    // 0x64556c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x64556cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x645570: 0x24769ec0  addiu       $s6, $v1, -0x6140
    ctx->pc = 0x645570u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942400));
    // 0x645574: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x645574u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_645578:
    // 0x645578: 0x2161021  addu        $v0, $s0, $s6
    ctx->pc = 0x645578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x64557c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x64557cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x645580: 0x2ca30015  sltiu       $v1, $a1, 0x15
    ctx->pc = 0x645580u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x645584: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x645584u;
    {
        const bool branch_taken_0x645584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x645588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645584u;
        // 0x645588: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645584) {
            ctx->pc = 0x6455C4u;
            goto label_6455c4;
        }
    }
    ctx->pc = 0x64558Cu;
    // 0x64558c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x64558Cu;
    SET_GPR_U32(ctx, 31, 0x645594u);
    ctx->pc = 0x645590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64558Cu;
    // 0x645590: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x64558Cu, 0x645594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x645594u;
label_645594:
    // 0x645594: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x645594u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x645598: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x645598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x64559c: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x64559cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x6455a0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6455a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6455a4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6455a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6455a8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x6455a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x6455ac: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x6455acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6455b0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x6455b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6455b4: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x6455b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x6455b8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6455b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6455bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6455bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6455c0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x6455c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_6455c4:
    // 0x6455c4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6455c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6455c8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x6455c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6455cc: 0x2e23001d  sltiu       $v1, $s1, 0x1D
    ctx->pc = 0x6455ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x6455d0: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6455D0u;
    {
        const bool branch_taken_0x6455d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6455D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6455D0u;
        // 0x6455d4: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6455d0) {
            ctx->pc = 0x645578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_645578;
        }
    }
    ctx->pc = 0x6455D8u;
    // 0x6455d8: 0x1680001d  bnez        $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x6455D8u;
    {
        const bool branch_taken_0x6455d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6455DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6455D8u;
        // 0x6455dc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6455d8) {
            ctx->pc = 0x645650u;
            goto label_645650;
        }
    }
    ctx->pc = 0x6455E0u;
    // 0x6455e0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6455e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6455e4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6455e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6455e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6455e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6455ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6455ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6455f0: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x6455f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x6455f4: 0x0  nop
    ctx->pc = 0x6455f4u;
    // NOP
label_6455f8:
    // 0x6455f8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x6455f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6455fc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x6455fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x645600: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x645600u;
    {
        const bool branch_taken_0x645600 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x645604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645600u;
        // 0x645604: 0x62080  sll         $a0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645600) {
            ctx->pc = 0x64562Cu;
            goto label_64562c;
        }
    }
    ctx->pc = 0x645608u;
    // 0x645608: 0x50690001  beql        $v1, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x645608u;
    {
        const bool branch_taken_0x645608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x645608) {
            ctx->pc = 0x64560Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x645608u;
            // 0x64560c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x645610u;
            goto label_645610;
        }
    }
    ctx->pc = 0x645610u;
label_645610:
    // 0x645610: 0xe42821  addu        $a1, $a3, $a0
    ctx->pc = 0x645610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x645614: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x645614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x645618: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x645618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x64561c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x64561cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x645620: 0x1012  mflo        $v0
    ctx->pc = 0x645620u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x645624: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x645624u;
    {
        const bool branch_taken_0x645624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x645628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645624u;
        // 0x645628: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645624) {
            ctx->pc = 0x645638u;
            goto label_645638;
        }
    }
    ctx->pc = 0x64562Cu;
label_64562c:
    // 0x64562c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x64562cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x645630: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x645630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x645634: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x645634u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_645638:
    // 0x645638: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x645638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x64563c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x64563cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x645640: 0x2cc30011  sltiu       $v1, $a2, 0x11
    ctx->pc = 0x645640u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x645644: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x645644u;
    {
        const bool branch_taken_0x645644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x645648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645644u;
        // 0x645648: 0x61040  sll         $v0, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x645644) {
            ctx->pc = 0x6455F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6455f8;
        }
    }
    ctx->pc = 0x64564Cu;
    // 0x64564c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x64564cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_645650:
    // 0x645650: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x645650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x645654: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x645654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x645658: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x645658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x64565c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x64565cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x645660: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x645660u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x645664: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x645664u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x645668: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x645668u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x64566c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x64566cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x645670: 0x3e00008  jr          $ra
    ctx->pc = 0x645670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x645674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x645670u;
        // 0x645674: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x645670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x645678u;
}
